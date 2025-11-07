#include <iostream>
#include <cctype>
using namespace std;

bool esVocal(char c) {
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int contarVocales(string texto) {
    
    if (texto.empty())
        return 0;

    
    int conteo = esVocal(texto[0]) ? 1 : 0;

    
    return conteo + contarVocales(texto.substr(1));
}

int main() {
    string texto;
    cout << "Ingrese una cadena: ";
    cin >> texto;
    cout << "Cantidad de vocales: " << contarVocales(texto) << endl;
    return 0;
}
