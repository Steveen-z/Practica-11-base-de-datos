#include <iostream>
using namespace std;

string invertirCadena(string texto) {
   
    if (texto.length() <= 1)
        return texto;

    
    return invertirCadena(texto.substr(1)) + texto[0];
}

int main() {
    string palabra;
    cout << "Ingrese una cadena: ";
    cin >> palabra;
    cout << "Cadena invertida: " << invertirCadena(palabra) << endl;
    return 0;
}
