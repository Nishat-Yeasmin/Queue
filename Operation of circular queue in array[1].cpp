#include<iostream>
using namespace std;
#define n 5
int Queue[n];
int Front = -1;
int rear = -1;
void enqueue()
{
    int x;
    cout<<"Enter data: ";
    cin>>x;
    if(Front==-1 && rear==-1)
    {
        Front=rear=0;
        Queue[rear]=x;
    }
    else if(((rear+1)%n)==Front)
    {
        cout<<"Queue is overflow."<<endl;
    }
    else
    {
        rear = (rear+1)% n;
        Queue[rear]=x;
    }
}
void dequeue()
{
    if(Front==-1 && rear==-1)
    {
        cout<<"Queue is underflow."<<endl;
    }
    else if(Front==rear)
    {
        cout<<Queue[Front]<<" removed from the queue."<<endl;
        Front=rear=-1;
    }
    else
    {
        cout<<Queue[Front]<<" removed from the queue."<<endl;
        Front=(Front+1)% n;
    }
}
void peek()
{
    if(Front==-1 && rear==-1)
    {
        cout<<"Queue is empty."<<endl;
    }
    else
    {
        cout<<"Peek element is: "<<Queue[Front]<<endl;
    }
}
void overflow()
{
    if(((rear+1)%n)==Front)
    {
        cout<<"Queue is overflow."<<endl;
    }
    else
        cout<<"Queue is not overflow"<<endl;
}
void underflow()
{
    if(Front==-1 && rear==-1)
        cout<<"Queue is underflow"<<endl;
    else
        cout<<"Queue is not underflow"<<endl;
}
void display()
{
    if(Front==-1 && rear==-1)
        cout<<"Queue is underflow"<<endl;
        else
        {
            int i=Front;
            cout<<"Display elements are: ";
            while(i!=rear)
            {
                cout<<Queue[i]<<" ";
                i = (i+1)% n;
            }
            cout<<Queue[rear]<<" "<<endl;
        }

}

int main()
{

    while(true)
    {
        cout<<"Queue menu: "<<endl;
        cout<<"1.Enqueue"<<endl;
        cout<<"2.Dequeue"<<endl;
        cout<<"3.peek"<<endl;
        cout<<"4.Overflow"<<endl;
        cout<<"5.Underflow"<<endl;
        cout<<"6.Display"<<endl;
        cout<<"7.Exit"<<endl;

        int choose;
        cout<<"Enter your choose: ";
        cin>>choose;
        switch(choose)
        {
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            peek();
            break;
        case 4:
            overflow();
            break;
        case 5:
            underflow();
            break;
        case 6:
            display();
            break;
        case 7:
            cout<<"Exiting program."<<endl;
            return 0;
        default:
            cout<<"Invalid choose!Try again."<<endl;
        }
    }
}
