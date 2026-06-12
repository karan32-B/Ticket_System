#include <iostream>
#include <string>
using namespace std;

const int MAX_SIZE = 5;

class TicketQueue{
    private:
    string arr[MAX_SIZE];
    int frontIndex; // points to the front of the queue
    int rearIndex;  // points where new people join
    int currentCount;  // track current size of the queue

    public:
     
    //Initialize the queue with empty  
    TicketQueue(){
        frontIndex = 0 ;
        rearIndex = -1;
        currentCount = 0;
    }

    // check if the queue is empty
    bool isEmpty(){
        return currentCount == 0;
    }

    // check if the queue is full
    bool isFull(){
        return currentCount == MAX_SIZE;
    }

    // Add customer 
    void enqueue(string customerName){
        if (isFull()){
            cout<< " Queue Full ! cannot add customer: " << customerName << endl;
            return;
        }
        rearIndex = (rearIndex + 1) % MAX_SIZE;
        arr[rearIndex] = customerName;
        currentCount++;

        cout<< "customer : " << customerName << endl;
    }

    // Remove the customer (used FIFO = first input first output)
    void dequeue(){
        if(isEmpty()){
            cout<< "No customer yet in our stack." <<endl;
            return;
        }
        
        // identify that who is at the front 
        string servedCustomer = arr[frontIndex];

        //circular index formula to advance the front pointer
        frontIndex = (frontIndex + 1 ) % MAX_SIZE;
        currentCount--; // because we delete a customer from queue
    }

    void display(){
        if(isEmpty()){
            cout<< "Queue is completely empty "<<endl;
            return;
        }

        cout<< "Line ( front to back )" <<endl;
        for (int i=0 ; i<currentCount; i++){
            int actualIndex = (frontIndex + i ) % MAX_SIZE;
            cout<<arr[actualIndex];
            if(i<currentCount -1){
                cout << endl;
            }
        }
        cout<<endl;
        cout<< "Total: " << currentCount << endl;
    }

};

int main(){
    cout<<" Ticket Simulation (Queue)" <<endl << endl;

    TicketQueue ticketLine;

    //Display empty queue status
    ticketLine.display();
    cout<<endl;

    // some user enqueue in queue
    cout<< " -- Customers Arriving --" <<endl;
    ticketLine.enqueue("Mohit");
    ticketLine.enqueue("Himanshu");
    ticketLine.enqueue("Deepak");
    cout<<endl;
    ticketLine.display();
    cout<<endl;

    // FIFO (first in first out) for remove the customer from the queue
    cout<< " -- Serving Customers --"<<endl;
    ticketLine.dequeue(); // Remove Mohit
    ticketLine.display();
    
    cout<<endl;

    cout<< "More Customers Added " <<endl;
    ticketLine.enqueue("Karan");
    ticketLine.enqueue("Neha");
    ticketLine.enqueue("Priya");
    cout<< "Till 5 customers: "<<endl;
    ticketLine.display();
    cout<<endl;
    ticketLine.enqueue("Ravi");
    cout<<endl;

    // Remove all customers from queue 
    cout<<"-- Remainig Customers --" <<endl<<endl;
    ticketLine.dequeue();
    ticketLine.dequeue();
    ticketLine.dequeue();
    ticketLine.dequeue();
    ticketLine.dequeue();

    ticketLine.display();

    ticketLine.dequeue();

    cout<<endl;
    cout<<" ---------- Thank You ---------- "<<endl;
    return 0;
    



}



