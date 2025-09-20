#include <iostream>
#include <iomanip>
using namespace std;

void imprimir(int *pA, int n);

int main()
{ int n;
    srand(time(nullptr));
    cout << "Numero de datos: ";
    cin >> n;
    int   *pArreglo = new int[n];
    for (int i=0; i<n; i++)
        pArreglo[i] = rand() % 1000 + 1;
    imprimir(pArreglo, n);
    delete []pArreglo;
    pArreglo = nullptr;
    return 0;
}

void imprimir(int *pA, int n) {
    cout << "\n";
    for (int i=0; i<n; i++)
        cout << setw(5) << pA[i];
}