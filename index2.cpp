#include <iostream>
#include <stack>
#include <sstream>
#include <string>
using namespace std;

int evaluarPostfija(const string& expresion) {
    stack<int> pila;
    stringstream ss(expresion);
    string token;

    while (ss >> token) {

        if (isdigit(token[0])) {
            pila.push(stoi(token));
        } 
        else {

            if (pila.size() < 2) {
                throw runtime_error("Expresión inválida");
            }
            int b = pila.top(); pila.pop();
            int a = pila.top(); pila.pop();

            if (token == "+") pila.push(a + b);
            else if (token == "-") pila.push(a - b);
            else if (token == "*") pila.push(a * b);
            else if (token == "/") pila.push(a / b);
            else throw runtime_error("Operador desconocido: " + token);
        }
    }

    if (pila.size() != 1) {
        throw runtime_error("Expresión inválida");
    }
    return pila.top();
}

int main() {
    string expr1 = "3 4 + 2 *";  
    string expr2 = "5 1 2 + 4 * + 3 -"; 

    cout << expr1 << " = " << evaluarPostfija(expr1) << endl;
    cout << expr2 << " = " << evaluarPostfija(expr2) << endl;

    return 0;
}
