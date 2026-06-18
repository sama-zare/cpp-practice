#include <iostream>
using namespace std;

int main()
{
    int a[10];

    for(int i = 0; i < 10; i++)
        cin >> a[i];

int s=0;
int f=0;
    for(int i = 0; i < 10; i++)
    s+=a[i];
    
    f=s/10;
    int count=0;
for(int i = 0; i < 10; i++)
if(a[i]>f&&a[i]%2==0)
{
count++;
}
cout<<count;
    return 0;
}
