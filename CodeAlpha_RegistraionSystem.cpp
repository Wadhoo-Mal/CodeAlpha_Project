#include<iostream>
#include<fstream>
#include<string>
#include<limits>
using namespace std;

	bool userExists(string username){
		ifstream file("users.txt");
		string line;
		string u, p;
		
		while(getline(file, line)){
			size_t pos = line.find('|');
			if(pos != string::npos){
				u = line.substr(0, pos);
				if(u == username){
					file.close();
					return true;
				}
			}
		}
		file.close();
		return false;
	}

	// Registration Function
	void registerUser(){
		string username, password;
		cout<<"Enter username: ";
		getline(cin, username);
		cout<<"Enter password: ";
		getline(cin, password);

		if(username == "" || password == ""){
			cout<<"Username or password can't be empty."<<endl;
			return;
		}
		if(userExists(username)){
			cout<<"Username already exist. Try another one."<<endl;
			return;
		}

		ofstream file("users.txt", ios::app);
		file<<username<<"|"<<password<<endl;
		file.close();
		cout<<"Registration successful."<<endl;
	}

	// Login Function
	void loginUser(){
		string username, password;
		string u, p;
		bool found = false;
		cout<<"Enter username: ";
		getline(cin, username);
		cout<<"Enter password: ";
		getline(cin, password);

		ifstream file("users.txt");
		string line;
		while(getline(file, line)){
			size_t pos = line.find('|');
			if(pos != string::npos){
				u = line.substr(0, pos);
				p = line.substr(pos + 1);
				if(u == username && p == password){
					found = true;
					break;
				}
			}
		}
		file.close();

		if(found){
			cout<<"Login successful. Welcome "<<username<<"!"<<endl;
		}
		else{
			cout<<"Invalid username or password."<<endl;
		}
	}

	int main(){
		int choice;
		cout<<"1. Registration"<<endl;
		cout<<"2. Login"<<endl;
		cout<<"3. Exit"<<endl;
		cout<<"Enter choice: ";
		cin>>choice;
		cin.ignore(numeric_limits<streamsize>::max(), '\n');

		switch(choice){
			case 1:
				registerUser();
				break;
			case 2: 
				loginUser();
				break;
			case 3:
				cout<<"Program exited"<<endl;
				break;
			default:
				cout<<"Invalid choice"<<endl;
		}
		return 0;
	}


