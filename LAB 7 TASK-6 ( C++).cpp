#include <iostream>
using namespace std;

struct Queue
{
    int arr[5];
    int front, rear;
};

void enqueue(Queue &q, int a)
{
    if(q.rear == 4)
        cout << "Queue is full" << endl;
    else
    {
        if(q.front == -1)
            q.front = 0;

        q.rear++;
        q.arr[q.rear] = a;
    }
}

int dequeue(Queue &q)
{
    if(q.front == -1)
        return -1;

    int value = q.arr[q.front];

    if(q.front == q.rear)
    {
        q.front = -1;
        q.rear = -1;
    }
    else
        q.front++;

    return value;
}

int main()
{
    Queue q;
    q.front = -1;
    q.rear = -1;

    for(int i = 1; i <= 8; i++)
    {
        if(i % 2 == 0)
        {
            enqueue(q, i);
        }
    }

    while(q.front != -1)
    {
        cout << dequeue(q) << endl;
    }

    return 0;
}
