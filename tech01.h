#ifndef SIMPLE_IO_H
#define SIMPLE_IO_H

#include <iostream>
#include <sstream>
#include <string>

// Read text including spaces
inline std::string getText(const std::string& mensaje = "") {
    std::cout << mensaje;
    std::string texto;
    std::getline(std::cin, texto);
    return texto;
}

// Read integers
inline int getInt(const std::string& mensaje = "") {
    while (true) {
        std::string entrada = getText(mensaje);
        std::istringstream flujo(entrada);
        int valor;
        char extra;

        if ((flujo >> valor) && !(flujo >> extra))
            return valor;

        std::cout << "Enter a valid integer.\n";
    }
}

// Read decimal numbers
inline float getFloat(const std::string& mensaje = "") {
    while (true) {
        std::string entrada = getText(mensaje);
        std::istringstream flujo(entrada);
        float valor;
        char extra;

        if ((flujo >> valor) && !(flujo >> extra))
            return valor;

        std::cout << "Enter a valid decimal number.\n";
    }
}

// Display one or more values
// Add a newline at the end
template <typename... Args>
inline void print(const Args&... args) {
    using expandir = int[];
    (void)expandir{0, ((void)(std::cout << args), 0)...};
    std::cout << '\n';
}

#endif
