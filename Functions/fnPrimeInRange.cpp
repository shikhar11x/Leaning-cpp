#include <iostream>
using namespace std;

int isPrime(int a){
    if(a==1){
        return false;
    }
    for(int i=2;i*i<=a;i++){
        if(a%i==0){
            return false;
        }
    }
    return true;
}
void allPrime(int n){
    for(int i=2;i<=n;i++){
        
    }
}

int main(){
    return 0;
}