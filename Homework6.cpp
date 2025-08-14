#include <iostream>
#include <string.h>

using namespace std; 
   class Person{
    private : int code;
    protected : string Name;
    public : void Input(); void OutPut();
             void setName(string Name1); void SetCode(int code1);
             string getName(); int getCode();
             
   };
   class Worker : public Person{
      private: int hour; double salary;
      protected : static float Rate;
      public : void Input1(); void Output1();
               void setSalary(double salary);
               void setHour(int Hour);
               double getSalary();
               int getHour();
               static float getRate();
               friend void SearchName(Worker obj[100], int n,string Item);
               friend void SortSalary(Worker obj[100], int n);
               friend void InsertNew(Worker obj[100],int n);
               friend void Delete(Worker obj[100], int n);
               friend void AddNew(Worker obj[100], int n);
   };
   void Person::Input(){
    cout <<"\n\t.Enter Your Code :"; cin>>code;
    cin.ignore();
    cout <<"\n\t.Enter Your Name :"; cin>>Name;
   }
   void Person::OutPut(){
    cout <<"\n\t\t"<<code<<"\t\t"<<Name;
   }
   void Worker::Input1(){
    Person::Input();
    cout <<"\n\t.Enter Your hour :"; cin>>hour;
    cout <<"\n\t.Enter Your Salary :"; cin>>salary;
   }
   void Worker::Output1(){
    Person::OutPut();
    cout <<"\t\t"<<hour<<"\t\t"<<"\t\t"<<salary<<"\t\t"<<Rate;
   }
   float Worker::Rate = 2.24;
   float Worker::getRate(){
    return Rate;
   }
   void SearchName(Worker obj[100], int n,string Item){
    bool found = false;
      for(int i=0; i<n; i++){
        if(obj[i].Name==Item){
           obj[i].Output1();
           found = true;
           break;
        }
      }
      if(!found){
        cout <<"\n\t.Your Item not found....";
      }
   } 
   
   void SortSalary(Worker obj[100], int n){
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(obj[i].salary>obj[j].salary){
            	//  in this temp is not involved to obj value just use blueprint of Worker and take the all information from obj[i]
                Worker temp = obj[i];
                obj[i] = obj[j];
                obj[j] = temp;
            }
        }
    }
    for(int i=0; i<n; i++){
    	obj[i].Output1();
	}
   }
  void InsertNew(Worker obj[100],int n){
  	string Name; int code; int hour; int position_Insert;
  	double salary;
  	cout <<"\n\t.Enter Your Code :"; cin>>code;
  	cin.ignore();
    cout <<"\n\t.Enter Your Name :"; cin>>Name;
    cout <<"\n\t.Ente Your  Hour :"; cin>>hour;
    cout <<"\n\t.Enter Your Salary :"; cin>>salary;
    cout <<"\n\t.Enter Your Position :"; cin>>position_Insert;
    for(int i=n; i<position_Insert; i--){
    	obj[i] = obj[i-1];
	}
    n++;
	obj[position_Insert].setName(Name);
    obj[position_Insert].SetCode(code);
    obj[position_Insert].setHour(hour);
    obj[position_Insert].setSalary(salary);
            cout<<"\n\t\tCode\t\tName\t\t       Hour\t\t               salary\t\tRate";
       		cout <<"\n\t----------------------------------------------------------------------------------------------------------";
       		for(int i=0; i<n; i++){
       			obj[i].Output1();
			   }
  }
  void Delete(Worker obj[100], int n){
    int code;
    bool Delete = false;
    cout <<"\n\t.Enter Your Delete-Code :"; cin>>code; 
    for(int i=0; i<n; i++){
        if(code==obj[i].getCode()){
            for(int j=i; j<n-1; j++){
               obj[j] = obj[j+1];
            }
            n--;
            Delete = true;
            break;
        }
    }
    if(!Delete){
        cout <<"\n\t.Your Element is not found...";
    }
    for(int i=0; i<n; i++){
        obj[i].Output1();
    }
  }
  void AddNew(Worker obj[100], int n){
    string Name; int code; int hour; int position_Insert;
  	double salary;
  	cout <<"\n\t.Enter Your Code :"; cin>>code;
  	cin.ignore();
    cout <<"\n\t.Enter Your Name :"; cin>>Name;
    cout <<"\n\t.Ente Your  Hour :"; cin>>hour;
    cout <<"\n\t.Enter Your Salary :"; cin>>salary;
    
    obj[n].setName(Name);
    obj[n].SetCode(code);
    obj[n].setHour(hour);
    obj[n].setSalary(salary);
    n++;
    for(int i=0; i<n; i++){
        obj[i].Output1();
    }
  }
   

   /// if we don't use friend function we will you accessor and implementor for sort search
   
   void Person::setName(string Name1){
    this->Name=Name1;
   }
   void Person::SetCode(int code1){
    this->code = code1;
   }
   string Person::getName(){
    return Name;
   }
    int Person::getCode(){
        return code;
    }
    void Worker::setSalary(double salary1){
    	this->salary=salary1;
	}
	void Worker::setHour(int Hour1){
		this->hour = Hour1; 
	}
	int Worker::getHour(){
		return hour;
	}
	double Worker::getSalary(){
		return salary;
	}
    void showMenu() {
    cout << "\n\033[1;36m\t\t==========================================================================\033[0m";
    cout << "\n\033[1;33m\t\t\t+ Practice 6 with OOP and Single Inheritance.\033[0m";
    cout << "\n\033[1;32m\t\t\t1. Assign 3 objects to base class.\033[0m";
    cout << "\n\033[1;32m\t\t\t2. Assign n objects from keyboard to base class.\033[0m";
    cout << "\n\033[1;34m\t\t\t3. Assign 3 objects to derived class.\033[0m";
    cout << "\n\033[1;34m\t\t\t4. Assign n objects from keyboard to derived class.\033[0m";
    cout << "\n\033[1;35m\t\t\t5. Sort, Search, Insert, Delete, Add\033[0m";
    cout << "\n\033[1;31m\t\t\t6. Exit Program..........,\033[0m";
    cout << "\n\033[1;36m\t\t==========================================================================\033[0m";
}

int main(){
	Worker Assgin_V[100]; 
	Worker KeyBoard_V[100];
	Person Assgin_V1[100];
	Person KeyBoard_V2[100];
    int n1=3,n2,n3=3,n4;
    int ch;
    showMenu();
    
    do{
       cout<<endl;
       cin>>ch;
       switch(ch){
       	case 1:{
       		cout <<"\n\t1.Assign 3 object to base class."<<endl;
       		Assgin_V1[0].setName("ThouRayuth");
       		Assgin_V1[0].SetCode(1000);
       		
       		Assgin_V1[1].setName("LomPovthida");
       		Assgin_V1[1].SetCode(1001); 
       		
       		Assgin_V1[2].setName("Narong");
       		Assgin_V1[2].SetCode(1002);
       		cout<<"\n\t\tCode\t\tName";
       		cout <<"\n\t----------------------------------------"; 
       		for(int i=0; i<n3; i++){
       			Assgin_V1[i].OutPut();
			   }
			break;
		   }
		case 2:{
			cout <<"\n\t2.Assign n object from keybord to base class.";
			cout <<"\n\t.Enter Your N object :"; cin>>n4;
		    KeyBoard_V2[n4];
		    for(int i=0; i<n4; i++){
		    	cout <<"\n\tPerson["<<i<<"]";
		    	KeyBoard_V2[i].Input();
			}
			cout<<"\n\t\tCode\t\tName"<<endl;
			cout <<"\n\t----------------------------------------";
			for(int i=0; i<n4; i++){
				KeyBoard_V2[i].OutPut();
			}
			break;
		}
		case 3:{
			cout <<"\n\t3.Assign 3 object to derive class.";
			Assgin_V[0].setName("TenaKimphun");
       		Assgin_V[0].SetCode(1000);
       		Assgin_V[0].setHour(100);
       		Assgin_V[0].setSalary(95);
       	
       		
       		Assgin_V[1].setName("KdeyPiset");
       		Assgin_V[1].SetCode(1001); 
       		Assgin_V[1].setHour(28);
       		Assgin_V[1].setSalary(935);
       		
       		Assgin_V[2].setName("KdeyPisor");
       		Assgin_V[2].SetCode(1002);
       		Assgin_V[2].setHour(89);
       		Assgin_V[2].setSalary(57);
       		cout<<"\n\t\tCode\t\tName\t\t       Hour\t\t               salary\t\tRate";
       		cout <<"\n\t----------------------------------------------------------------------------------------------------------";
       		for(int i=0; i<n3; i++){
       			Assgin_V[i].Output1();
			   }
			break;
		}
		case 4:{
			cout <<"\n\t4.Assign n object from keyboard to derive class.";
			cout <<"\n\t.Enter Your N object :"; cin>>n4;
		    KeyBoard_V[n4];
		    for(int i=0; i<n4; i++){
		    	cout <<"\n\tWorker["<<i<<"]";
		    	KeyBoard_V[i].Input1();
			}
			cout<<"\n\t\tCode\t\tName\t\t       Hour\t\tsalary";
       		cout <<"\n\t------------------------------------------------------------------------";
			for(int i=0; i<n4; i++){
				KeyBoard_V[i].Output1();
			}
			break;
		}
		case 5:{
		   cout << "\n\033[1;35m\t5. Search, Sort, Insert, Delete, Add.\033[0m";
           cout << "\n\033[1;36m\t   - Enter 1 for Search.\033[0m"; 
           cout << "\n\033[1;34m\t   - Enter 2 for Sort.\033[0m";
           cout << "\n\033[1;32m\t   - Enter 3 for Insert.\033[0m";
           cout << "\n\033[1;33m\t   - Enter 4 for Delete.\033[0m";
           cout << "\n\033[1;31m\t   - Enter 5 for Add.\033[0m";
            cout << "\n\033[1;31m\t   - Enter 6 for Exit.\033[0m";
            int c; 
           do{
              cout <<endl;
              cin>>c;
              switch(c){
                case 1:{
                    cout <<"\n\t1.Search";
                    string name;
                    cout <<"\n\t.Enter Your Search - Name :"; cin>>name;
                    SearchName(Assgin_V, n1,name);
                    break;
                }
                case 2:{
                	cout <<"\n\t2.Sort";
                	SortSalary(Assgin_V,n1);
					break;
				}
				case 3:{
					cout <<"\n\t3.Insert";
					InsertNew(Assgin_V,n1);
					break;
				}
				case 4:{
					cout <<"\n\t4.Delete";
					Delete(Assgin_V,n1);
					break;
				}
				case 5:{
					cout <<"\n\t5.Add";
					AddNew(Assgin_V,n1);
					break;
				}
				case 6:{
					cout << "\n\033[1;31m\tThanks Your.\033[0m";
					exit(0);
					break;
				}
				default:{
					cout <<"\n\t.Wrong try again....";
					break;
				}
              }

           }while(c!=6);
            
			break;
		}
		case 6:{
			cout << "\n\033[1;31m\tThanks Your.\033[0m";
			exit(0);
			
			break;
		}
		default:{
			cout <<"\n\t.Wrong Try again.....";
			break;
		}
		
	   }
    	
	}while(ch!=6);

   
    return 0;
}