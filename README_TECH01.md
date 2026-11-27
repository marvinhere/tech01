# TECH01 - Biblioteca de Entrada y Salida en C++

**TECH01** es una biblioteca ligera de C++ para simplificar la entrada y salida de datos por consola. Está pensada para estudiantes que comienzan a programar.

## Características

- Lectura de texto con espacios.
- Lectura validada de números enteros y decimales.
- Impresión de múltiples valores en una sola instrucción.
- Mensajes personalizados.
- Compatible con C++11 o superior.
- Sin dependencias externas; biblioteca de cabecera (`header-only`).

## Instalación

Guarda el archivo `tech01.h` en la carpeta del proyecto e inclúyelo en tu programa:

```cpp
#include "tech01.h"
```

## Funciones disponibles

| Función | Descripción | Retorno |
|---|---|---|
| `getText()` | Lee una línea de texto, incluyendo espacios. | `std::string` |
| `getInt()` | Lee un entero y repite la solicitud si es inválido. | `int` |
| `getFloat()` | Lee un número decimal y repite la solicitud si es inválido. | `float` |
| `print()` | Imprime cero o más valores y agrega un salto de línea. | `void` |

### `getText()`

```cpp
std::string nombre = getText("Ingrese su nombre: ");
print("Hola, ", nombre);
```

Ejemplo de salida:

```text
Ingrese su nombre: Juan Pérez
Hola, Juan Pérez
```

### `getInt()`

```cpp
int edad = getInt("Ingrese su edad: ");
print("Edad: ", edad);
```

Si la entrada no es válida, aparece `Ingrese un numero entero valido.` y se solicita de nuevo.

### `getFloat()`

```cpp
float precio = getFloat("Ingrese el precio: ");
print("Precio: Q", precio);
```

Si la entrada no es válida, aparece `Ingrese un numero decimal valido.` y se solicita de nuevo. El separador decimal habitual es el punto (`.`), según la configuración regional.

### `print()`

```cpp
std::string nombre = "Ana";
int edad = 22;
print("Nombre: ", nombre, " | Edad: ", edad);
print(); // Línea en blanco
```

La función no agrega espacios entre argumentos: debes incluirlos en las cadenas cuando los necesites.

## Ejemplo completo

Archivo `main.cpp`:

```cpp
#include "tech01.h"

int main() {
    print("=== REGISTRO DE ESTUDIANTES ===");

    std::string nombre = getText("Nombre: ");
    int edad = getInt("Edad: ");
    float nota = getFloat("Nota final: ");

    print();
    print("=== DATOS DEL ESTUDIANTE ===");
    print("Nombre: ", nombre);
    print("Edad: ", edad);
    print("Nota final: ", nota);

    if (nota >= 61) {
        print("Estado: Aprobado");
    } else {
        print("Estado: Reprobado");
    }

    return 0;
}
```

Ejemplo de ejecución:

```text
=== REGISTRO DE ESTUDIANTES ===
Nombre: Carlos López
Edad: 20
Nota final: 85.5

=== DATOS DEL ESTUDIANTE ===
Nombre: Carlos López
Edad: 20
Nota final: 85.5
Estado: Aprobado
```

## Comparación con C++ tradicional

**Lectura de texto:**

```cpp
// Tradicional
std::string nombre;
std::cout << "Nombre: ";
std::getline(std::cin, nombre);

// TECH01
std::string nombre = getText("Nombre: ");
```

**Lectura de enteros:**

```cpp
// Tradicional (sin validación adicional)
int edad;
std::cout << "Edad: ";
std::cin >> edad;

// TECH01 (con validación)
int edad = getInt("Edad: ");
```

**Salida de datos:**

```cpp
// Tradicional
std::cout << "Hola " << nombre << std::endl;

// TECH01
print("Hola ", nombre);
```

## Estructura del proyecto

```text
MiProyecto/
├── tech01.h
├── main.cpp
└── README.md
```

## Compilación

Con G++:

```bash
g++ -std=c++11 main.cpp -o programa
```

En Linux o macOS:

```bash
./programa
```

En Windows:

```bat
programa.exe
```

## Detalles técnicos

### Guarda de inclusión

```cpp
#ifndef TECH01_H
#define TECH01_H

// Contenido de la biblioteca

#endif // TECH01_H
```

Evita que el mismo archivo de cabecera se procese varias veces en una unidad de traducción.

### Funciones `inline`

Permiten definir las funciones en el archivo de cabecera y usarlo desde distintos archivos fuente.

### Validación numérica

`getInt()` y `getFloat()` usan `std::istringstream` para interpretar la entrada y comprobar que no queden caracteres adicionales no válidos.

### Plantillas variádicas

`print()` acepta una cantidad variable de argumentos gracias a las plantillas variádicas de C++11.

## Requisitos y limitaciones

- **Lenguaje:** C++11 o superior.
- **Compiladores habituales:** GCC, Clang y MSVC.
- **Dependencias:** biblioteca estándar de C++.
- `getInt()` solo admite valores representables como `int`.
- `getFloat()` utiliza la precisión de `float` y no es adecuado para cálculos financieros exactos.
- Las funciones de lectura no manejan explícitamente el fin de archivo (`EOF`); si la entrada se cierra, pueden seguir solicitando datos.
- La biblioteca está orientada a programas de consola y fines educativos.

## Objetivo educativo

TECH01 facilita los primeros ejercicios de C++ para concentrarse en variables, operadores, condicionales, ciclos, funciones y estructuras de datos sin repetir instrucciones básicas de entrada y salida.

---

**TECH01 — Simplificando la entrada y salida de datos en C++.**
