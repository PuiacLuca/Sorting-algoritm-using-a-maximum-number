#include <iostream>
#include<fstream>

using namespace std;

int main()
{
ifstream fin("nr.txt");
ofstream fout("sorted.txt");

int a,max,c,k,k2,r;

k=0;
while(fin>>a){
    k=k+1;
}

fin.close();
ifstream fin2 ("nr.txt");

k2=k;
int v[k];

c=0;
while(c<k){
    fin2>>a;
    v[c]=a;
    c=c+1;
}

while(k>0){
        c=0;
        r=0;
        max=v[0];
    while(c<k){
        a=v[c];
        if(max<a){
            max=a;
            r=c;
        }
        c=c+1;
    }
    v[k-1]=max;
    v[r]=a;
    k=k-1;
}

c=0;
while (c<k2){
fout<<v[c]<<" ";
cout<<v[c]<<" ";
c=c+1;
}

fin2.close();
fout.close();

    return 0;
}
