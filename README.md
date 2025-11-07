# Gestor de Tareas en C++ (CLI)

Un proyecto de consola simple en C++ diseñado para demostrar y practicar los conceptos fundamentales del lenguaje.

## Características

- ✅ Añadir nuevas tareas a la lista.
- 📋 Listar todas las tareas existentes, mostrando si están completadas o no.
- ✅ Marcar una tarea específica como completada.
- 🚪 Salir del programa de forma segura.

## Tecnologías y Conceptos Utilizados

Este proyecto se centra en el uso de C++ moderno y la librería estándar (STL).

- **Lenguaje:** C++17
- **Librerías STL:**
  - `std::vector`: Para almacenar la lista de tareas de forma dinámica.
  - `std::string`: Para manejar las descripciones de las tareas.
  - `iostream`: Para la entrada y salida de datos en la consola (`std::cin`, `std::cout`).
- **Conceptos Clave de C++:**
  - **Estructuras (`struct`):** Para definir el modelo de datos de una `Task`.
  - **Control de Flujo:** Bucles `while` y sentencias `switch` para el menú interactivo.
  - **Funciones:** Para organizar el código en módulos reutilizables.
  - **Paso por Referencia:** Para modificar el vector de tareas de manera eficiente.
  - **Manejo de Entrada/Salida:** Interacción básica con el usuario a través de la terminal.

## Prerrequisitos

Para compilar y ejecutar este proyecto, necesitas un compilador de C++ compatible con C++17, como:
- **G++** (en Linux/macOS)
- **Clang** (en macOS)
- **MinGW-w64** a través de MSYS2 o similar (en Windows)

## Compilación y Ejecución

Abre una terminal en la carpeta raíz del proyecto y ejecuta el siguiente comando:

```bash
# Compila el archivo main.cpp y crea un ejecutable llamado 'gestor_tareas'
g++ main.cpp -o gestor_tareas

# Ejecuta el programa
./gestor_tareas

Cómo Usar 

Una vez ejecutado, verás un menú interactivo. Simplemente introduce el número de la opción que deseas realizar y presiona Enter.

--- Menu de Gestor de Tareas ---
1. Anadir tarea
2. Listar tareas
3. Marcar tarea como completada
4. Salir
Selecciona una opcion: 1
Introduce la descripcion de la nueva tarea: bla bla bla
Tarea anadida correctamente.

