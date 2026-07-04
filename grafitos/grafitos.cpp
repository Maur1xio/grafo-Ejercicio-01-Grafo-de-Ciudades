
#include <iostream>
#include "Grafo.hpp"

using namespace std;
int main()
{
    // Instanciar la clase Grafo
    CGrafo<string, int>* G = new CGrafo<string,int>();

    //Rellenar el grafo
    
    //Adicionar vertices
    G->adicionarVertice("Lima"); //1 - 1 = 0
    G->adicionarVertice("Cusco");//2 -1 = 1
    G->adicionarVertice("Arequipa");// 3-1 = 2

    //Adicionar arcos
    G->adicionarArco(0, 1, 1100); 
    G->adicionarArco(0, 2, 1000);


    //RESOLVER EL PROBLEMA

    for (int i = 0; i < G->cantidadVertices(); i++){
        cout << G->obtenerVertice(i) << ". Cantidad de arcos: " << G->cantidadArcos(i) << endl;

        for (int j = 0; j < G->cantidadArcos(i); j++){
            cout << G->obtenerVerticeLlegada(i, j) << " con peso -> " << G->obtenerArco(i, j) <<"km" << endl;
        }

        cout << endl;
        cout << endl;
    }

    cin.get();
    return 0;
}
