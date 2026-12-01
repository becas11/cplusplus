#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numeros;
    int num, soma = 0;

    cout << "Introduza um numero (0 para terminar): ";
    cin >> num;

    while (num != 0) {  
         numeros.push_back(num);

        cout << "Introduza outro numero (0 para terminar): ";
        cin >> num;
    }

    for (int i = 0; i < numeros.size(); i++) {
        soma = soma + numeros[i];
    }

    cout << "A soma dos numeros e: " << soma << endl;

    return 0;
}