#include<iostream>
using namespace std;
int main()
{
    string nombre, nom;
    cout<<"Escriba su nombre: ";//cout para que el usuario vea
    cin>>nombre;
    cout<<"Su nombre es: "<<nombre<<endl;
    cout<<"Escriba su nombre completo: \n";
    cin>>nom;
    getline(cin, nom);
    cout<<"Su nombre completo es: \n"<<nom<<endl;
    return 0;
}
