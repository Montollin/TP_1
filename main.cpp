#include <iostream>
#include <cstdlib>
#include "../src/utils.cpp"
#include "../src/basicOperations.cpp"
#include "../src/variedOperations.cpp"

using namespace std;

// Prototipos de las funciones
void mostrarMenuPrincipal();

int main()
{
    mostrarMenuPrincipal();
    return 0;
}

void mostrarMenuPrincipal()
{
    int opcion;
    bool repetir = true;

    do
    {
        clearConsole();

        cout << "\n\n\t\t\tMENU PRINCIPAL" << endl;
        cout << "\t\t\t--------------" << endl;
        cout << "\n\t1. Operaciones basicas" << endl;
        cout << "\t2. Operaciones variadas" << endl;
        cout << "\t0. SALIR" << endl;

        cout << "\n\tIngrese una opcion: ";
        cin >> opcion;

        switch (opcion)
        {
            case 1:
                mostrarMenuOperacionesBasicas();
                break;

            case 2:
                mostrarMenuOperacionesVariadas();
                break;

            case 0:
                repetir = false;
                break;
        }
    } while (repetir);
}