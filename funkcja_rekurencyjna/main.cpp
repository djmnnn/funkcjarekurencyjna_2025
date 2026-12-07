#include <iostream>

using namespace std;

int przestaw(int n)
{
    int r=n%100, a=r/10, b=r%10, w;
    n/=100;
    if(n>0)
        w=a+10*b+100*przestaw(n);
    else
    {
        if(a>0)
            w=a+10*b;
        else
            w=b;
    }
    return w;
}

int przestaw2(int n)
{
    int w=0,mn=1,r,a,b;
    while(n!=0)
    {
        r=n%100;
        a=r/10;
        b=r%10;
        n/=100;
        if(a>0)
            w+=(a+b*10)*mn;
        else
            w+=b*mn;
        mn*=100;
    }
    return w;
}

int main()
{
    while(true)
    {
        int n;
        cin>>n;
        cout<<przestaw(n)<<" "<<przestaw2(n)<<endl;
    }
}
