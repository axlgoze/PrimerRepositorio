#include <iostream>

int main() {
    int limite = 0;
    int dato = 0;

    std::cout << "Cuantas veces desea repetir el numero a escribir?: ";
    std::cin >> limite;

    std::cout << "Teclee un dato: ";
    std::cin >> dato;

    if (limite > 100) {
        std::cerr << "Error: El numero de veces a repetir es muy grande (Maximo 100).\n";
        return 1; // Retorno de error
    } else {
        // Corrección del ciclo para que ejecute exactamente el 'limite'
        for (int i = 0; i < limite; i++) {
            std::cout << dato << "\n";
        }
    }

    std::cout << "\nPresione Enter para salir...";
    std::cin.ignore();
    std::cin.get(); // Alternativa estándar a getch()
    
    return 0;
}
