#include <iostream>
using namespace std;

// Estructura del nodo
struct Nodo {
    int valor;
    Nodo* sig;
};

// Tope de la pila
Nodo* cima = NULL;

// Agregar elemento
void insertar(int num) {
    Nodo* nuevo = new Nodo();
    nuevo->valor = num;
    nuevo->sig = cima;
    cima = nuevo;

    cout << "Agregado: " << num << endl;
}

// Eliminar elemento
void eliminar() {
    if (cima == NULL) {
        cout << "No hay elementos en la pila.\n";
        return;
    }

    Nodo* aux = cima;
    cout << "Se elimino: " << aux->valor << endl;

    cima = cima->sig;
    delete aux;
}

// Ver elemento superior
void verTope() {
    if (cima == NULL) {
        cout << "Pila vacia.\n";
    } else {
        cout << "Tope actual: " << cima->valor << endl;
    }
}

// Mostrar pila completa
void verPila() {
    if (cima == NULL) {
        cout << "No hay datos en la pila.\n";
        return;
    }

    Nodo* aux = cima;
    cout << "Pila: ";

    while (aux != NULL) {
        cout << aux->valor << " | ";
        aux = aux->sig;
    }

    cout << endl;
}

// MAIN
int main() {
    int opcion, num;

    cout << "Alumno: Jimy Aroldo Morales Carranza\n";

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Insertar\n";
        cout << "2. Eliminar\n";
        cout << "3. Ver tope\n";
        cout << "4. Mostrar pila\n";
        cout << "5. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Numero: ";
                cin >> num;
                insertar(num);
                break;

            case 2:
                eliminar();
                break;

            case 3:
                verTope();
                break;

            case 4:
                verPila();
                break;

            case 5:
                cout << "Fin del programa\n";
                break;

            default:
                cout << "Opcion incorrecta\n";
        }

    } while (opcion != 5);

    return 0;
}