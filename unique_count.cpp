#include <iostream>
using namespace std;

int main()
{
    int a[10];

    for(int i = 0; i < 10; i++)
        cin >> a[i];

int count=0;
    for(int i = 0; i < 10; i++)
    {
    int c=0;
     for(int j = 0; j < 10; j++)
     {
    if(a[i]==a[j])
    c++;
    }
    if(c==1)
    count++;
}
cout<<count;
    return 0;
}
