Ejercicio 5
#include <iostream>
using namespace std;
int main()
{
 int ang1 ;
 cout << "ingrese primer angulo" << endl;
 cin >> ang1;
 int ang2 ;
 cout << "ingrese segundo angulo" << endl;
 cin >> ang2 ;
 int ang3 = 180-(ang1 + ang2) ;
 cout << "angulo 3= " <<ang3<< endl;
 return 0;
}

Ejercicio 6 
#include <iostream>
using namespace std;
int main()
{
 int l1;
 int sup;
 int p;
 cout << "ingresar una longitud del cuadrado " << endl;
 cin >> l1;
 sup = l1 * l1 ;
 p = l1 * 4 ;
 cout << "perímetro= " <<p<< endl;
 cout << "superficie= " <<sup<< endl;
 return 0;
 }

Ejercicio 7
#include <iostream>
using namespace std;
int main()
{
 int A;
 cout << "ingrese 1ro número " << endl;
 cin >> A;
 int B;
 cout << "ingrese 2do número " << endl;
 cin >> B;
 int z;
 if (A>B) z = A;
     else z = B;
 cout << "el valor mayor es= " <<z<< endl;
 return 0;
}

Ejercicio 9
#include <iostream>
using namespace std;
int main()
{
 long A;
 long B;
 long C;
 cout << "ingresar 3 valores" << endl;
 cout << "primer valor: " << endl;
 cin >> A;
 cout << "segundo valor: " << endl;
 cin >> B;
 cout << "tercer valor: " << endl;
 cin >> C;
 cout << "valores ingresados= " <<A<<"-"<<B<<"-"<<C<< endl;
 if (A>=B&&B>=C)
 cout << "forma creciente= " <<C<<"-"<<B<<"-"<<A<< endl;
  else if (A>=C&&C>B)
  cout << "forma creciente= " <<B<<"-"<<C<<"-"<<A<< endl;
  else if (B>A&&A>=C)
    cout << "forma creciente= " <<C<<"-"<<A<<"-"<<B<< endl;
    else if (B>=C&&C>A)
    cout << "formar creciente= " <<A<<"-"<<C<<"-"<<B<< endl;
    else if (C>A&&A>=B)
    cout << "forma creciente= " <<B<<"-"<<A<<"-"<<C<< endl;
    else if (C>B&&B>A)
    cout << "forma creciente= " <<A<<"-"<<B<<"-"<<C<< endl;
    else
 return 0;
}

Ejercicio 10
#include <iostream>
using namespace std;
int main()
{
 int valor;
 cout << "ingresar un valor: " << endl;
 cin >> valor;
 int contador=0;
 do 
 {
  contador = contador + 1;
  valor = valor / 10;
 }
 while(valor != 0);
 cout << "cantidad de digitos: " << contador << endl;
 return 0;
}

Ejercicio 12 
#include <iostream>
using namespace std;
int main()
{
 int n;
 cout << "ingresar un numero " << endl;
 cin >> n;
 while (n!= 0)
 {
  if (n > 0)
  {
   cout << "el valor ingresado es positivo" << endl;
  }
  else
  {
   cout << "el valor ingresado es negativo" << endl;
  }
  cout << "ingresar nuevo numero " << endl;
  cin >> n;
 }
return 0;
}

Ejercicio 11
#include <iostream>
using namespace std;
int main()
{
 int valor;
 cout << "ingresar un valor: " << endl;
 cin >> valor;
 int contador=0;
 do 
 {
  contador = contador + 1;
  valor = valor / 16;
 }
 while(valor != 0);
 cout << "cantidad de digitos: " << contador << endl;
 return 0;
}
