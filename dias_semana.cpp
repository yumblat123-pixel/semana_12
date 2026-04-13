#include <iostream>
using namespace std;
int main() {
// Declaración
int sala[3][4];   // 3 filas, 4 columnas

// Inicialización completa (más legible)
int m[4][4] = {
    {1, 1, 0, 1},
    {1, 1, 1, 0},
    {0, 1, 1, 1},
    {1, 0, 0, 1}
};
//int m2[4][4]={};
//for (int i = 0; i < 4; i++) {
    //for (int j = 0; j < 4; j++) {
        //cout << "Ingrese el valor para m2[" << i << "][" << j << "]: ";
        //cin >> m2[i][j];
    //}
//}
for (int i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {

        cout << m[i][j] << " ";
    }
    cout << endl;
    
}
// Inicialización en línea
int m5[2][3] = {1, 2, 3, 4, 5, 6};

// Todos en cero
int vacio[4][4] = {};

// Omitir primera dimensión (solo la primera)
int auto_f[][3] = {{1,2,3},{4,5,6}};  // 2 filas

}