#include<iostream>
using namespace std;

#define MAX_SIZE 5

template <class Type>
class Stack{
	Type arr[MAX_SIZE];
	int TOP;
	public:
	Stack(): arr{}, TOP(-1){}
	

	void push(void){
		if(TOP == MAX_SIZE - 1){
			cout << "Stack overflow!" << endl;
			return; 
		}
		TOP++;
		cout << "Enter " << typeid(Type).name() << " value: ";
		cin >> arr[TOP];
		cout << "Push Success" << endl;  
	}
	
	void pop(void){
		if(TOP == -1){
			cout << "Stack underflow" << endl;
			return; 
		}
		TOP--;	
	}

	void get_all(void){
		cout << "Top = " << TOP << endl;
		for(int i: arr)
			cout << i << " ";
		cout  << endl;
	}

	void get_stack(void){
		if(TOP < 0){
			cout << "Stack is empty" << endl;
			return;
		}
		
		for(int i = TOP; i >= 0; i--)
			cout << arr[i] << endl;
	}

	void clear_stack(){
		TOP = -1;
		cout << "Stack cleared successfully" << endl; 
	}

	bool is_empty(){
		if(TOP <= -1)
			return true;	
		else 
			return false;
	}
};

void menu(void){
	cout << "1. Integer Stack\n" << "2. Character Stack\n" << "3. Float Stack\n" <<"4. Double Stack\n" << "5. String Stack\n" << "6. Exit\n" << "Enter your choice: "; 
	
}

template <class T>
void sub_menu(Stack<T> &obj){
	int sop, c = 0;
	if(!obj.is_empty()){
		cout << "Previously used stack\n" << "1. Continue with old stack\n" << "2. Create new stack\n" << "Enter your choice: ";
		cin >> sop;
		switch(sop){
			case 1: cout << "Working on old stack!" << endl; break;
			case 2: obj.clear_stack(); cout << "Working on new stack!" << endl; break;
			default: cout << "Invalid input" << endl; return;
		}

	}
	while(1){
		if(c >= 3){
			cout << "Too many inavlid inputs. program terminated!" << endl;
			exit(1);
		}
		cout << "1. Push\n"<< "2. Pop\n"<< "3. Display Stack\n" << "4. Main Menu\n"<< "Enter your choice: ";
		cin >> sop;
		switch(sop){
			case 1: obj.push(); c = 0; break;
			case 2: obj.pop(); c = 0; break;
			case 3: obj.get_stack(); c = 0; break;
			case 4: return;
			default: c++; cout << "Invalid input!" << endl;
		}
	}
}

int main(){
	int op, c = 0;
	Stack<int> int_stk;
	Stack<char> char_stk; 
	Stack<float> float_stk;
	Stack<double> double_stk; 
	Stack<string> string_stk;

	while(1){
		if(c >= 3){
			cout << "Too many inavlid inputs. program terminated!" << endl;
			exit(1);
		}
		menu();
		cin >> op;
		switch(op){
			case 1:	sub_menu(int_stk); c = 0; break;
			case 2:	sub_menu(char_stk); c = 0; break;
			case 3:	sub_menu(float_stk); c = 0; break;
			case 4:	sub_menu(double_stk); c = 0; break;
			case 5:	sub_menu(string_stk); c = 0; break;
			case 6: exit(0);
			default: c++; cout << "Invalid input!" << endl;
		}
	}
}
