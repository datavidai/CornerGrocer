
#include <iostream>
#include <fstream>
#include <map>
#include <string>
#include <algorithm>
#include <cctype>

class GroceryTracker {
private:
    // Almacena cada producto y su frecuencia de compra.
    std::map<std::string, int> productFrequencies;

    // Convierte un texto a minusculas para facilitar las busquedas.
    std::string normalizeText(const std::string& text) const {
        std::string normalized = text;

        std::transform(
            normalized.begin(),
            normalized.end(),
            normalized.begin(),
            [](unsigned char character) {
                return static_cast<char>(std::tolower(character));
            }
        );

        return normalized;
    }

public:
    // Lee los productos desde el archivo de entrada.
    bool loadData(const std::string& fileName) {
        std::ifstream inputFile(fileName);

        if (!inputFile.is_open()) {
            std::cerr << "Error: No se pudo abrir el archivo "
                      << fileName << ".\n";
            return false;
        }

        std::string product;

        while (std::getline(inputFile, product)) {
            if (!product.empty()) {
                ++productFrequencies[product];
            }
        }

        inputFile.close();
        return true;
    }

    // Crea automaticamente el archivo de respaldo.
    bool saveFrequencyData(const std::string& fileName) const {
        std::ofstream outputFile(fileName);

        if (!outputFile.is_open()) {
            std::cerr << "Error: No se pudo crear "
                      << fileName << ".\n";
            return false;
        }

        for (const auto& item : productFrequencies) {
            outputFile << item.first << " "
                       << item.second << '\n';
        }

        outputFile.close();
        return true;
    }

    // Busca un producto sin distinguir mayusculas y minusculas.
    void findProduct(const std::string& productName) const {
        const std::string searchName = normalizeText(productName);

        for (const auto& item : productFrequencies) {
            if (normalizeText(item.first) == searchName) {
                std::cout << "\n" << item.first
                          << " fue comprado "
                          << item.second << " veces.\n";
                return;
            }
        }

        std::cout << "\n" << productName
                  << " fue comprado 0 veces.\n";
    }

    // Muestra todos los productos y sus frecuencias.
    void displayFrequencies() const {
        std::cout << "\n--- FRECUENCIA DE PRODUCTOS ---\n";

        for (const auto& item : productFrequencies) {
            std::cout << item.first << " "
                      << item.second << '\n';
        }
    }

    // Muestra un histograma utilizando asteriscos.
    void displayHistogram() const {
        std::cout << "\n--- HISTOGRAMA DE PRODUCTOS ---\n";

        for (const auto& item : productFrequencies) {
            std::cout << item.first << " ";

            for (int i = 0; i < item.second; ++i) {
                std::cout << "*";
            }

            std::cout << '\n';
        }
    }
};

// Muestra las opciones disponibles para el usuario.
void displayMenu() {
    std::cout << "\n====================================\n";
    std::cout << "       CORNER GROCER SYSTEM\n";
    std::cout << "====================================\n";
    std::cout << "1. Buscar un producto\n";
    std::cout << "2. Mostrar frecuencia de todos los productos\n";
    std::cout << "3. Mostrar histograma de productos\n";
    std::cout << "4. Salir\n";
    std::cout << "Seleccione una opcion: ";
}

int main() {
    const std::string inputFileName =
        "CS210_Project_Three_Input_File.txt";

    const std::string backupFileName = "frequency.dat";

    GroceryTracker tracker;

    // Cargar los datos al iniciar el programa.
    if (!tracker.loadData(inputFileName)) {
        return 1;
    }

    // Crear el respaldo automaticamente.
    if (!tracker.saveFrequencyData(backupFileName)) {
        return 1;
    }

    std::cout << "Datos cargados correctamente.\n";
    std::cout << "Respaldo creado: " << backupFileName << "\n";

    std::string choice;
    bool running = true;

    // Mantener el menu activo hasta que el usuario decida salir.
    while (running) {
        displayMenu();
        std::getline(std::cin, choice);

        if (choice == "1") {
            std::string productName;

            std::cout << "\nIngrese el nombre del producto: ";
            std::getline(std::cin, productName);

            tracker.findProduct(productName);
        }
        else if (choice == "2") {
            tracker.displayFrequencies();
        }
        else if (choice == "3") {
            tracker.displayHistogram();
        }
        else if (choice == "4") {
            std::cout << "\nGracias por utilizar Corner Grocer.\n";
            running = false;
        }
        else {
            std::cout << "\nOpcion no valida. Intente nuevamente.\n";
        }
    }

    return 0;
}
