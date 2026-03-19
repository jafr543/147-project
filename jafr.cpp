#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;

int readnumber(int number){
cout << "Enter your number: \n";
cin >> number;
return number;}


int ABSnumber(int number){

    if (number<0){
       number=number*-1;
    }
    return number;
 }


    int main(){
      int number=readnumber(number);



  cout << "My ads result: " << ABSnumber(number) << endl;
  cout << "C++ ads result: " << abs(number);

return 0;}
