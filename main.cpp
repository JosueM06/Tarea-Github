#include <iostream>
using namespace std;

int a;
int b;
int suma;
int resta;

int main() {
    cout << "Suma y resta de numeros" << endl;
    cout << "Ingrese el primer numero: " << endl;
    cin >> a;

    cout << "Ingrese el segundo numero: " << endl;
    cin >> b;
    suma = a + b;
    resta = a - b;

    cout << "La suma es: " << suma << endl;
    cout << "La resta es: " << resta << endl;
    cout << "Fin del programa." << endl;

    return 0;
}