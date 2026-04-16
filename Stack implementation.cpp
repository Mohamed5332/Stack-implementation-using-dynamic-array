
#include <iostream>
using namespace std;
#include<stack>
template<typename T>
class Stack {
public :
    int top;
    int size;
    T* arr;
    Stack(int size = 10)
    {
        this->top = -1;
        this->arr = new T[size];
        this->size = size;
    }
    Stack& Push(T newElement) 
    {
        if (this->top == this->size - 1) 
        {
            cout << "Stack is full So resize operation takes place here" << endl;
            T* temp = this->arr; // point in the same place that arr points on...(educationally this is a shallow copy..)
            this->arr = new T[this->size * 2];
            for (int i = 0; i <= this->top; i++) 
            {
                this->arr[i] = temp[i]; // this is called deep copy
            }
            delete[] temp;
            this->size = 2 * this->size;
        }
        this->top++;
        this->arr[top] = newElement;
        return *this;
    }
    T Top() 
    {
        if (this->top == -1) 
        {
            throw runtime_error("Stack is empty");
        }
        else 
        {
            return this->arr[top];
        }
    }
    Stack& Pop() 
    {
        if (this->top == -1) 
        {
            throw runtime_error("Stack is empty");
        }
        else 
        {
            this->top--;
        }
        return *this;
    }
    void printStack() const
    {
        if (top == -1) {
            cout << "Stack is empty so no elements to be printed" << endl; 
            return;
        }
        int temp = this->top;
        while (temp >= 0) {
            cout << this->arr[temp] << " ";
            temp--;
        }
        cout << endl; 
    }
    bool IsEmpty() const
    {
        return (this->top == -1);
    }
    bool isFull() const {
        return(this->top == this->size - 1);
    }
    int getSize() const {
        return this->size;
    }
    ~Stack() {
        delete[]this->arr; 
    }
    Stack& operator=(const Stack& anotherStack)
    {
        if (this != &anotherStack) {
            this->top = anotherStack.top;
            this->size = anotherStack.size;
            delete[] this->arr;
            this->arr = new T[this->size];
            for (int i = 0; i <= this->top; i++)
            {
                this->arr[i] = anotherStack.arr[i];
            }
            this->top = anotherStack.top;
            this->size = anotherStack.size;
        }
        return *this;

    }
};
int main()
{
    Stack<int> stack1;
    Stack<int> stack2;
    Stack<int> stack3;
    for (int i = 0; i <= 10; i++) {
        stack1.Push(i * 2);
    }
    stack2 = stack3 = stack1;
    stack1.printStack();
    stack1.printStack();
    stack1.printStack();
    
}

