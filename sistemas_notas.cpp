#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

class Estudiante {
public:
    string nombre;
    float nota;

    Estudiante(string n, float no) {
        nombre = n;
        nota = no;
    }
};

class SistemaNotas {
private:
    vector<Estudiante> estudiantes;

public:
    void agregarEstudiante() {
        string nombre;
        float nota;
        cout << "Ingrese nombre del estudiante: ";
        cin.ignore();
        getline(cin, nombre);
        cout << "Ingrese nota: ";
        cin >> nota;

        estudiantes.push_back(Estudiante(nombre, nota));
        cout << "Estudiante agregado correctamente.\n";
    }

    void mostrarEstudiantes() {
        if (estudiantes.empty()) {
            cout << "No hay estudiantes registrados.\n";
            return;
        }

        for (int i = 0; i < estudiantes.size(); i++) {
            cout << i + 1 << ". " << estudiantes[i].nombre
                 << " - Nota: " << estudiantes[i].nota << endl;
        }
    }

    void guardarArchivo() {
        ofstream archivo("estudiantes.txt");
        for (auto &e : estudiantes) {
            archivo << e.nombre << "," << e.nota << endl;
        }
        archivo.close();
        cout << "Datos guardados en archivo.\n";
    }

    void menu() {
        int opcion;
        do {
            cout << "\n--- SISTEMA DE NOTAS ---\n";
            cout << "1. Agregar estudiante\n";
            cout << "2. Mostrar estudiantes\n";
            cout << "3. Guardar en archivo\n";
            cout << "4. Salir\n";
            cout << "Seleccione una opcion: ";
            cin >> opcion;

            switch (opcion) {
                case 1:
                    agregarEstudiante();
                    break;
                case 2:
                    mostrarEstudiantes();
                    break;
                case 3:
                    guardarArchivo();
                    break;
                case 4:
                    cout << "Saliendo del sistema...\n";
                    break;
                default:
                    cout << "Opcion invalida.\n";
            }
        } while (opcion != 4);
    }
};

int main() {
    SistemaNotas sistema;
    sistema.menu();
    return 0;
}
