#include <iostream>
using namespace std;

struct Mujer{
    int tipo;
    union{
        int edad;
        double esta;
    }con;           
};

int main(){
// La combinacion de un struct con un union dentro solo se puede acceder a una variable a la vez

    Mujer m;
    m.tipo = 1;
    m.con.edad = 4; 
    
    cout << m.con.edad << endl;
    

    return 0;
}