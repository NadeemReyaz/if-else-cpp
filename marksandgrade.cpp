#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter marks";
    cin>>n;
    if(n>81 and n<=100){
        cout<<"very good";
    }
     else if(n>=61 and n<=80){
        cout<<"good";
    }
    else   if(n>=61 and n<=80){
        cout<<"avg";
    }
    else{
        cout<<"Fail";
    }
}
