#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number of terms: ";
    cin>>n;
    // 2 5 8 11 14 17...
    for(int i=2;i<=3*n-1;i+=3){
        cout<<i<<" ";
        return 0;
    }

    // // 2 5 8 11 14 17...
    // for(int i=1;i<=n;i++){
    //     cout<<3*i-1<<" ";
    // }

    // // 2 5 8 11 14 17...
    // int a = 2, d = 3;
    // for(int i=1;i<=n;i++){ // n times loop 
    //     cout<<a<<" ";
    //     a += d;
    // }
}