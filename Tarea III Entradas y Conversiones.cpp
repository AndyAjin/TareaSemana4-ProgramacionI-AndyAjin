#include <iostream>
#include <iomanip>
using namespace std;

int main () {
    //Declaracion de variables
    string nombrecliente;
    double precio,subtotal,total,iva;
    int cantidad;

    //ingreso datos
    cout <<"Ingrese el nombre completo del cliente: " ;
    getline(cin, nombrecliente);
    cout <<"Ingrese el precio de su producto: ";
    cin >> precio;
    cout <<"Ingrese la cantidad de su producto: ";
    cin >> cantidad;

    //Calculos
    subtotal = cantidad * precio;
    iva = subtotal * 0.12;
    total = subtotal + iva;

    //Salidas
    cout << "\nCliente: " << nombrecliente << endl;

    cout << fixed << setprecision(2);
    cout << "Subtotal : " << subtotal << "\n"
    << "IVA : " << iva << "\n"
    << "Total : " << total << endl; 

    cout << "\nDesarrollado por: Andy Antonio Ajin Rogriguez ";
    return 0;
}