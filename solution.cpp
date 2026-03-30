#include<iostream>
using namespace std;
bool isRight(long long n){
    long long sum=1;
    if(n==1){
        sum=0;
    }
    else{
        for(long long i=2;i*i<=n;i++){
            if(n%i==0){
                sum+=i;
                if(i*i!=n){
                    sum+=n/i;
                }
            }
        }
    }
    return sum==n;
}
int main()
{
    int m;
    cin>>m;
    long long *a=new long long [m];
    long long *b=new long long [m];
    for(int i=0;i<m;i++){
        cin>>a[i];
        b[i]=isRight(a[i]);
    }
    for(int i=0;i<m;i++){
        cout<<b[i]<<endl;
    }
    delete []a;
    delete []b;
    return 0;
}