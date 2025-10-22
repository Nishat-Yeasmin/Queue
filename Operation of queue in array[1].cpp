#include<iostream>
using namespace std;
int *Queue;
int n;
int Front = -1;
int rear = -1;
void enqueue()
{
    int x;
    cout<<"Enter data: ";
    cin>>x;
    if(rear==n-1 && Front==0)
    {
        cout<<"Queue overflow"<<endl;
    }
    else if(Front == -1 && rear == -1)
    {
        Front = rear = 0;
        Queue[rear]=x;
    }
    else
    {
        rear++;
        Queue[rear]=x;
    }
}
void dequeue()
{
    if(Front == -1 && rear == -1)
    {
        cout<<"Queue is empty"<<endl;
    }
    else if(Front==rear)
    {
        cout<<Queue[Front]<<" removed from the queue"<<endl;
        Front = rear = -1;
    }
    else
    {
        cout<<Queue[Front]<<" removed from the queue"<<endl;
        Front++;
    }
}

void peek()
{
    if(Front == -1 && rear== -1)
        cout<<"Queue is empty"<<endl;
    else
        cout<<"Peek element is: "<<Queue[Front]<<endl;
}
void overflow()
{
    if(rear==n-1)
        cout<<"Queue is overflow"<<endl;
        else
            cout<<"Queue is not overflow."<<endl;
}
void underflow()
{
    if(Front == -1 && rear == -1)
        cout<<"Queue is underflow"<<endl;
        else
             cout<<"Queue is not underflow"<<endl;
}
void display()
{
    if(Front==-1 && rear==-1)
    {
        cout<<"Queue is empty"<<endl;
    }
   else
   {
       cout<<"Display is: ";
       for(int i=Front;i<=rear;i++)
       {
           cout<<Queue[i]<<" ";
       }
       cout<<endl;
   }
}
int main()
{
    int n;
    cout<<"Enter queue size: ";
    cin>>n;
     Queue= new int [n];

    int choose;
    while(true)
    {
        cout<<"Queue menu: "<<endl;
        cout<<"1.Enqueue"<<endl;
        cout<<"2.Dequeue"<<endl;
        cout<<"3.Peek/Top"<<endl;
        cout<<"4.Overflow"<<endl;
        cout<<"5.Underflow"<<endl;
        cout<<"6.Display"<<endl;
        cout<<"7.Exit"<<endl;

        cout<<"Enter your choose:";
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
            cout<<"Exiting program";
            return 0;
        default:
            cout<<"Invalid choose!Try again";
        }
    }
}
