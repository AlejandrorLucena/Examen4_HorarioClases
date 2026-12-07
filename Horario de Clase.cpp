#include <iostream>
#include <string>

using namespace std;

int main() {
    string dias[5] = {"Lunes", "Martes", "Miercoles", "Jueves", "Viernes"};
    string materias[5][3] = {
        {"Matematicas", "Programacion", "Fisica"},
        {"Base de Datos", "Ingles", "Electronica Digital"},
        {"Programacion", "Investigacion", "Redes"},
        {"Matematicas", "Fisica", "Base de Datos"},
        {"Ingles", "Educacion Ambiental", "Estadistica"}
    };
    
    cout << "=== HORARIO DE CLASES SEMANAL ===\n" << endl;
    
    // Bucle para iterar a traves de los dias de la semana
    for (int i = 0; i < 5; ++i) {
        cout << "--- " << dias[i] << " ---" << endl;
        for (int j = 0; j < 3; ++j) {
            cout << "  * " << materias[i][j] << endl;
        }
        cout << endl;
    }
    
    return 0;
}
