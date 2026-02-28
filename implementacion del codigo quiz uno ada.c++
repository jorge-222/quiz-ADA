#include <iostream>
using namespace std;

void imprimirCombinaciones(int arreglo[], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << arreglo[i] << "-" << arreglo[j] << endl;
        }
    }
}

int main() {
    int miArreglo[] = {1, 2};
    int tamano = 2;
    imprimirCombinaciones(miArreglo, tamano);
    return 0;
}

/*
garantiza una complejidad de O(n^2) 
porque utiliza dos bucles anidados que iteran sobre la totalidad del arreglo 
de tamaño $n$. El bucle externo se ejecuta $n$ veces, y 
por cada una de esas iteraciones, el bucle interno se ejecuta otras
n veces, realizando una operación de impresión de costo constante O(1).
Al multiplicar estas iteraciones (n X n), 
obtenemos exactamente un tiempo de ejecución proporcional a n^2.
*/