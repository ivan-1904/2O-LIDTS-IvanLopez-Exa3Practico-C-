// 2O-LIDTS-IvanLopez-Exa3Practico-C++.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <string>
using namespace std;

const int capacidad = 10;

float cola1[capacidad];
string cola2[capacidad];

int frente1 = 0, final1 = -1;
int frente2 = 0, final2 = -1;

int llenarCola1() {
    float valores[capacidad] = { 10,20,30,40,50,60,70,80,90,100 };

    for (int i = 0; i < capacidad; i++) {
        final1++;
        cola1[final1] = valores[i];
    }
    return final1;
}

int llenarCola2() {
    string x;
    string CLAVE = "-1";

    cout << "Ingrese nombres de animales (-1 para terminar):" << endl;

    while (x != CLAVE) {
        cin >> x;

        if (x != CLAVE) {
            if (final2 < capacidad - 1) {
                final2++;
                cola2[final2] = x;
            }
            else {
                cout << "Cola llena" << endl;
                break;
            }
        }
    }
    return final2;
}

void recorrerCola1() {
    cout << "\nCola 1:" << endl;
    for (int i = frente1; i <= final1; i++) {
        cout << cola1[i] << endl;
    }
}

void recorrerCola2() {
    cout << "\nCola 2:" << endl;
    for (int i = frente2; i <= final2; i++) {
        cout << cola2[i] << endl;
    }
}

void eliminarCola1() {
    cout << "\nEliminando Cola 1:" << endl;
    while (frente1 <= final1) {
        cout << "Se elimina -> Posicion: " << frente1
            << " Valor: " << cola1[frente1] << endl;
        frente1++;
    }
}

void eliminarCola2() {
    cout << "\nEliminando Cola 2:" << endl;
    while (frente2 <= final2) {
        cout << "Se elimina -> Posicion: " << frente2
            << " Valor: " << cola2[frente2] << endl;
        frente2++;
    }
}

int main() {

    llenarCola1();
    llenarCola2();

    recorrerCola1();
    recorrerCola2();

    eliminarCola1();
    eliminarCola2();

    return 0;
}