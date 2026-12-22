#include <iostream>
using namespace std;
int main(){
    int a,b;
    char op;

    cout<<"Enter two numbers:";
    cin>>a >>b;
    cout<<"Enter an operator:";
    cin>>op;

    switch(op){
        case '+':
            cout <<"Sum="<<a+b;
            break;
        case '-':
            cout <<"Difference="<<a-b ;
            break;
        case '*':
            cout <<"Multiplication = "<<a*b;
            break;
        case '/':
            if(b!=0)
                cout <<"Division= "<<a/b;
            else
                cout<<"Cannot divide by zero";
            break;
        default:
           cout<<"Invalid operator";  
    }
    return 0;
}