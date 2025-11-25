#include<iostream>
using namespace std;

 class A{
int a,b,c;
public:
void input(){
cout<<"Enter two numbers for sum"<<endl;
cin>>a>>b;
}
void out(){
c=a+b;
cout<<"The sum is:"<<c<<endl;
}
 };
 class B:public A{
int x,y,z;
public:
 void one(){
cout<<"Enter two numbers for product"<<endl;
cin>>x>>y;
 }

void two(){
z=x*y;  
cout<<"The product is:"<<z<<endl;
}
 };


class C:public A{
int p,q,r;
public:
 void three(){
    cout<<"Enter two numbers for difference"<<endl;
    cin>>p>>q;
 }
    void four(){
        r=p-q;
        cout<<"The difference is:"<<r<<endl;
    }};


    int main()
    {
        C obj;
        obj.input();
        obj.out();
        obj.three();
        obj.four();
        B obj1;
        obj1.one();
        obj1.two();
        return 0;
    }










