#include<bits/stdc++.h>
using namespace std;

struct mydq{
  int front;
  int *arr;
  int cap,size;

  mydq(int c){
    cap=c;
    arr=new int[cap];
    size=0;
    front=0;
    
  }
  int gertfront(){
    return (size == 0) ? -1 : front;
  }

  int getrear(){
    return(size==0)? -1: (front+size-1)%cap;
  }
  
  bool isempty(){
    return size==0;
  }
  int dsize(){
    return size;
  }
  
  bool isfull(){
    return size ==cap;
  }
  void insert_rear(int x){
    if(isfull()){
       cout<<"full";
       return;
    }
    int rear=getrear();
    rear=(rear+1)%cap;
    arr[rear]=x;
    size++;
  }

  void insert_front(int x){
    if(isfull()){
       cout<<"full";
       return;
    }
    front=(front-1+cap)%cap;
    arr[front]=x;
    size++;
  }

  int delete_front(){
    if(isempty()){
      cout<<"enpty";
      return INT_MIN;
    }
    int res=arr[front];
    front=(front+1)%cap;
    size--;
    return res;
  }

  int delete_rear(){
    if(isempty()){
      cout<<"enpty";
      return INT_MIN;
    }
    int rear = getrear();
    int res = arr[rear];
    size--;
    return res;
  }
};
int main(){
  mydq d(6);
  d.insert_rear(1);
  d.insert_front(2);
  d.insert_rear(3);
  d.insert_front(5);
  d.insert_rear(11);
  d.insert_front(25);
  d.insert_front(2);

  cout<<d.dsize()<<endl;
  cout<<d.isempty()<<endl;
  cout<<d.delete_rear()<<endl;
  cout<<d.delete_front()<<endl;
    cout<<d.delete_rear()<<endl;
  cout<<d.delete_front()<<endl;
    cout<<d.delete_rear()<<endl;
  cout<<d.delete_front()<<endl;
    cout<<d.delete_rear()<<endl;
  cout<<d.delete_front()<<endl;

    cout<<d.dsize()<<endl;
  cout<<d.isempty()<<endl;
}