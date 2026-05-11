//Hospital Patient Registration Queue
//(Non-emergency patient handling)
//Linked-list Linear Queue Implementation

#include<iostream>
using namespace std;

class Patient
{
	public:
		int num;
		Patient* next;
		Patient()			  //default constructor
		{
			num = 0;
			next = NULL;
		}
		
		Patient(int N)		  //parameterized constructor
		{
			num = N;
			next = NULL;
		}
};

class Queue
{
	private:
		int patientCounter;		//the queueing number that the patients will get
		
	public:
		Patient *back, *front; 
		
		void createQueue()		//inoitialize
		{
			back=NULL;
			front=NULL;
			patientCounter=0;
			return;
		}
		
		bool isEmpty() 
		{
        	return (front == NULL && back == NULL);
    	}

        void enqueue() 			//add patient to the queue
		{
			patientCounter++;
	        Patient* temp = new Patient(patientCounter);

	        if (isEmpty()) 
			{
	            front = back = temp;  
	        } else {
	            back->next = temp;    
	            back = temp;          
	        }
        	cout << "Patient " << temp->num << " registered.\n";
    	}
       
		void dequeue() 			//serve the patient that queue the earliest
		{
        if (isEmpty()) {
            cout << "Queue is empty..." << endl;
            return;
		}
        Patient* temp = front;
        cout << "Patient " << temp->num << " is being served.\n";
        front = front->next;
        temp->next=NULL;
        
        if (front == NULL) {
            back = NULL;
        }
        delete temp;
        
	    }
	    
	    void ptrCleanUp()			//clean up pointer when quit the system
	    {
	    	if (isEmpty()) {
            return;
		}
        Patient* temp = front;
        front = front->next;
        temp->next=NULL;
        
        if (front == NULL) {
            back = NULL;
        }
        delete temp;
		}
	    
	    void displayQueue()			//display the current queue in line
	    {
	    	if(isEmpty())
	    	{
	    		cout<<"Queue is empty..."<<endl;
	    		return;
			}
			Patient* temp = front;
			while(temp!=nullptr)
			{
				cout<<temp->num;
				if(temp->next!=nullptr)
				{
					cout<<"->";
				}
				temp=temp->next;
			}
			return;
		}
};

int main()
{
	Queue queue;
	queue.createQueue();
	int index=0;
	
	while(index!=5)
	{
		cout<<"\nHospital Patient Registration Queue System"<<endl
			<<"1. Add Patient to the queue"<<endl
			<<"2. Serve next patient (dequeue)"<<endl
			<<"3. Display current patient queue"<<endl
			<<"4. Check is the queue is empty"<<endl
			<<"5. Quit"<<endl
			<<"Choose an option:";
		cin>>index;
	
	switch(index)
	{
		case 1:
			queue.enqueue();
			break;
			
		case 2:
			queue.dequeue();
			break;
		case 3:
			cout<<"Current patient numbers that are queueing: ";
			queue.displayQueue();
			cout<<endl;
			break;
		case 4:
			if(queue.isEmpty())
			cout<<"Queue is empty..."<<endl;
			else
			cout<<"The queue is not empty"<<endl;
			break;
		case 5:
			cout<<"Exiting program...";
			break;
		default:
			cout<<"Invalid index entered, please enter a valid index number"<<endl;
	}
	}
	// Clean up any remaining patients
	while(!queue.isEmpty())
	{
		queue.ptrCleanUp();
	}
	
	
	return 0;
}

