#include<iostream>
using namespace std;
int main (){

string variable ;
cout<<"Enter variable: "<<endl;
cin>>variable;

if(variable == "int"|| variable=="float"||variable =="double"||variable =="char"||variable =="if"||variable =="else"||variable =="while"){
    cout<<"invalid variable"<<endl;
}

if(isdigit(variable[0])){
        cout<<"invalid variable"<<endl;
        return 0;
                }


for (int i=0;i<variable.length();i++)
     {
         char chr=variable.at(i);
         if (!((chr>='a'&&chr<='z')||(chr>='A'&&chr<='Z')||(chr>='0'&&chr<='9')||chr=='_' ))
         {
          cout<<"Invalid token";
          return 0;
         }
    }

    cout<<"Valid token";
    return 0;




}












