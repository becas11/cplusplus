#include <iostream>
#include <list>
using namespace std;

int main() {
    int numero;
    int multiplicacao=1;
    list<int> numeros;

    cout << "Diz me um numero: ";
    cin >> numero;

    for(int i=1; i<=numero; i--);{
     numeros.push_back(i);
      
    
    }


   for (int numero : numeros) {
      multiplicacao = multiplicacao * numero;
   }

    

    cout << "A multiplicacao e: " << multiplicacao << endl;


    return 0;
}
