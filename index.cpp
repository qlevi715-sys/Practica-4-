#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool validarParentesis(const string& expresion) {
    stack<char> pila;

    for (char c : expresion) {
        if (c == '(') {
            pila.push(c); 
        } else if (c == ')') {
            if (pila.empty()) {
                return false;
            }
            pila.pop(); 
        }
    }

    return pila.empty();
}

int main() {
    string prueba1 = "(a+b)";
    string prueba2 = "((a+b))";
    string prueba3 = ")(";
    string prueba4 = "((a+b)";

    cout << prueba1 << " -> " << (validarParentesis(prueba1) ? "Balanceado" : "No balanceado") << endl;
    cout << prueba2 << " -> " << (validarParentesis(prueba2) ? "Balanceado" : "No balanceado") << endl;
    cout << prueba3 << " -> " << (validarParentesis(prueba3) ? "Balanceado" : "No balanceado") << endl;
    cout << prueba4 << " -> " << (validarParentesis(prueba4) ? "Balanceado" : "No balanceado") << endl;

    return 0;
}
