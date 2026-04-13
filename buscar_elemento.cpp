 #include <iostream>
 using namespace std;
 void modificar ( int* x ) {
 *x = 100;
 }
 int main () {
 int num = 50;
 modificar ( &num ) ;
 cout << num << endl ;
 }