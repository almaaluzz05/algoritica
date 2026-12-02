#include <iostream>
#include <string>
using namespace std;

struct Jugador {
    string nickname;
    int nivel;
    bool esVIP;
};

int main() {
    int opcion;

    cout << "===== ACTIVIDAD 9 - LABORATORIO DE PROGRAMACION =====" << endl;
    cout << "1. Sensor de aprobacion" << endl;
    cout << "2. Contador de vidas" << endl;
    cout << "3. Registro de jugador" << endl;
    cout << "4. Control de inventario" << endl;
    cout << "Seleccione un ejercicio: ";
    cin >> opcion;

    switch (opcion) {

        case 1: {
            const int NOTA_MINIMA = 6;
            double nota1, nota2, promedio;

            cout << "Ingrese la nota del primer cuatrimestre: ";
            cin >> nota1;

            cout << "Ingrese la nota del segundo cuatrimestre: ";
            cin >> nota2;

            promedio = (nota1 + nota2) / 2;

            if (promedio >= NOTA_MINIMA) {
                cout << "APROBADO" << endl;
            } else {
                cout << "A INTENSIFICACION" << endl;
            }

            break;
        }

        case 2: {
            int vidas = 3;

            while (vidas > 0) {
                cout << "Jugador activo. Vidas restantes: "
                     << vidas << endl;

                vidas = vidas - 1;
            }

            cout << "GAME OVER" << endl;

            break;
        }

        case 3: {
            Jugador jugador;

            cout << "Ingrese su nickname: ";
            cin >> jugador.nickname;

            cout << "Ingrese su nivel: ";
            cin >> jugador.nivel;

            cout << "Es VIP? (1 = Si, 0 = No): ";
            cin >> jugador.esVIP;

            if (jugador.esVIP == true) {
                cout << "Bienvenido al Servidor VIP, "
                     << jugador.nickname << endl;
            } else {
                cout << "Bienvenido al Servidor Estandar, "
                     << jugador.nickname << endl;
            }

            break;
        }

        case 4: {
            int stock[5] = {12, 0, 5, 30, 0};
            int i = 0;

            while (i < 5) {

                if (stock[i] == 0) {
                    cout << "ALERTA: Sin stock en la posicion "
                         << i << endl;
                }

                i = i + 1;
            }

            break;
        }

        default:
            cout << "Opcion incorrecta." << endl;
            break;
    }

    return 0;
}