#include <iostream>
using namespace std;

int a;
int b;
int suma;

int main() {
    cout << "Hola, en este progrma podras sumar numeros" << endl;
    cout << "Ingrese el primer nuemro a sumar: " << endl;
    cin >> a;

    cout << "Ingrese el segundo numero a sumar: " << endl;
    cin >> b;
    suma = a + b;

    cout << "La suma de los numeros es: " << suma << endl;
    cout << "Gracias por utilizar este programa." << endl;

    return 0;
}