@echo off
REM Compilar y ejecutar el programa

setlocal enabledelayedexpansion

REM Compilar todos los archivos fuente
echo Compilando...
g++ -g -o programa.exe main.cpp src/basicOperations.cpp src/mainMenu.cpp src/utils.cpp src/variedOperations.cpp

REM Verificar si la compilación fue exitosa
if errorlevel 1 (
    echo Error en la compilacion
    pause
    exit /b 1
)

REM Ejecutar el programa
echo.
echo Ejecutando programa...
echo.
programa.exe

REM Pausar para ver la salida
pause
