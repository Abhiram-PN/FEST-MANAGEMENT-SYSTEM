#include <iostream>
#include <string>
using namespace std;
bool name_validation(string name) {
    for (int i = 0; i < (int)name.length(); i++) {
        char c = name[i];
        if (!isalpha(c) && c != ' ')
            return false;
    }
    return true;
}

// ================= PROGRAM 1 =================
void program1() {
    class participant {
    public:
        string name, clg, event;
        void details() {
            cout << "\n----- Participant Details -----\n";
            cout << "Name: " << name << endl;
            cout << "College Name: " << clg << endl;
            cout << "Event: " << event << endl;
        }
    };
    class coordinator {
    public:
        string c_name, c_phone;
        void c_details() {
            cout << "\n----- Event Coordinator Details -----\n";
            cout << "Name: " << c_name << endl;
            cout << "Phone no: " << c_phone << endl;
        }
    };

    participant p1;
    do {
        cout << "Enter participant name: ";
        getline(cin, p1.name);
    } while (!name_validation(p1.name));

    cout << "Enter college name: ";
    getline(cin, p1.clg);
    cout << "Enter event name: ";
    getline(cin, p1.event);
    p1.details();

    coordinator c1;
    c1.c_name = "Abhiram";
    c1.c_phone = "8848925820";
    c1.c_details();
}

// ================= PROGRAM 2 =================
void program2() {
    class Participant {
        string name;
        int regNo;
        string department;
        string event;
    public:
        void getDetails() {
            do {
                cout << "Enter participant name: ";
                getline(cin, name);
            } while (!name_validation(name));

            cout << "Enter registration number: ";
            cin >> regNo;
            cin.ignore();
            cout << "Enter department: ";
            getline(cin, department);
        }
        void registerEvent(string e1 = "None") { event = e1; }
        void displayDetails() {
            cout << "Name: " << name << endl;
            cout << "Reg No: " << regNo << endl;
            cout << "Department: " << department << endl;
            cout << "Event: " << event << endl;
        }
    };

    int n;
    cout << "Enter number of participants: ";
    cin >> n; cin.ignore();
    Participant p[50];

    for (int i = 0; i < n; i++) {
        cout << "\n--- Participant " << i + 1 << " ---\n";
        p[i].getDetails();
        string e1;
        cout << "Enter Event: ";
        getline(cin, e1);
        p[i].registerEvent(e1);
    }

    cout << "\n===== Fest Registration Summary =====\n";
    for (int i = 0; i < n; i++) {
        cout << "---------------------------\n";
        p[i].displayDetails();
    }
}

// ================= PROGRAM 3 =================
class EventBudget {
    string eventName;
    float budget;
public:
    void getDetails() {
        cout << "Enter event name: ";
        getline(cin, eventName);
        cout << "Enter event budget: ";
        cin >> budget; cin.ignore();
    }
    void checkBudget() {
        cout << "\n----- Budget Report -----\n";
        cout << "Event: " << eventName << endl;
        cout << "Budget: " << budget << endl;
        if (budget <= 10000) cout << "Status: Approved\n";
        else cout << "Status: Not Approved\n";
    }
};
void program3() {
    EventBudget e;
    e.getDetails();
    e.checkBudget();
}

// ================= PROGRAM 4 =================
void program4() {
    class Event {
        string eventName, eventHead;
        int participants;
    public:
        Event() {
            eventName = "Untitled Event";
            eventHead = "NO HEAD ASSIGNED";
            participants = 0;
        }
        Event(string name, string head, int count) {
            eventName = name; eventHead = head; participants = count;
        }
        void display() {
            cout << "\nEvent Name: " << eventName << endl;
            cout << "Event Head: " << eventHead << endl;
            cout << "Participants: " << participants << endl;
        }
    };
    int n;
    cout << "Enter number of events in the fest: ";
    cin >> n; cin.ignore();
    Event eventList[50];
    for (int i = 0; i < n; i++) {
        string name, head;
        int count;
        cout << "\nEnter details for Event " << (i + 1) << ":\n";
        cout << "Event Name: "; getline(cin, name);
        cout << "Event Head: "; getline(cin, head);
        cout << "Number of Participants: "; cin >> count; cin.ignore();
        eventList[i] = Event(name, head, count);
    }
    cout << "\n===== Fest Event Details =====\n";
    for (int i = 0; i < n; i++) eventList[i].display();
}

// ================= PROGRAM 5 =================
class EventStatic {
    string name; int participant;
    static int totalEvents;
public:
    EventStatic(string n, int p) { name = n; participant = p; totalEvents++; }
    void display() { cout << "Event Name: " << name << " | Participants: " << participant << endl; }
    static void showEvents() { cout << "\nTotal number of events conducted: " << totalEvents << endl; }
};
int EventStatic::totalEvents = 0;
void program5() {
    EventStatic e1("Dance Competition", 50);
    EventStatic e2("Music Fest", 40);
    EventStatic e3("Fashion Show", 30);
    cout << "===== Event Details =====\n";
    e1.display(); e2.display(); e3.display();
    EventStatic::showEvents();
}

// ================= PROGRAM 6 =================
void program6() {
    class FestManager {
    public:
        void Participant(string name, int age, string dept) {
            cout << "\n--- Student Registration ---\n";
            cout << "Name: " << name << "\nAge: " << age << "\nDepartment: " << dept << endl;
        }
        void Participant(string name, string role) {
            cout << "\n--- Coordinator Registration ---\n";
            cout << "Name: " << name << "\nRole: " << role << endl;
        }
        void Participant(string name, string dept, int year, bool volunteer) {
            if (volunteer) {
                cout << "\n--- Volunteer Registration ---\n";
                cout << "Name: " << name << "\nDepartment: " << dept << "\nYear: " << year << endl;
            }
        }
    };
    FestManager fest;
    int choice = 0;
    while (choice != 4) {
        cout << "\nFEST MANAGEMENT SYSTEM\n1. Register Student\n2. Register Coordinator\n3. Register Volunteer\n4. Exit\nEnter choice: ";
        cin >> choice; cin.ignore();
        if (choice == 1) {
            string name, dept; int age;
            do { cout << "Name: "; getline(cin, name); } while (!name_validation(name));
            cout << "Age: "; cin >> age; cin.ignore();
            cout << "Department: "; getline(cin, dept);
            fest.Participant(name, age, dept);
        }
        else if (choice == 2) {
            string name, role;
            do { cout << "Name: "; getline(cin, name); } while (!name_validation(name));
            cout << "Role: "; getline(cin, role);
            fest.Participant(name, role);
        }
        else if (choice == 3) {
            string name, dept; int year;
            do { cout << "Name: "; getline(cin, name); } while (!name_validation(name));
            cout << "Department: "; getline(cin, dept);
            cout << "Year: "; cin >> year; cin.ignore();
            fest.Participant(name, dept, year, true);
        }
    }
}

// ================= PROGRAM 7 =================
void program7() {
    class coordinator {
        string name; int event;
    public:
        void getData() {
            do { cout << "Coordinator name: "; getline(cin, name); } while (!name_validation(name));
            cout << "Events handled: "; cin >> event; cin.ignore();
        }
        coordinator operator++() { event++; return *this; }
        coordinator operator--() { event--; return *this; }
        void display() { cout << "\nCoordinator: " << name << " | Events handled: " << event << endl; }
    };
    coordinator c; c.getData();
    int choice=0;
    while(choice!=4) {
        cout<<"\n1.Increment\n2.Decrement\n3.Display\n4.Exit\nChoice: "; cin>>choice;
        if(choice==1) { ++c; cout<<"Event count increased\n"; }
        else if(choice==2) { --c; cout<<"Event count decreased\n"; }
        else if(choice==3) { c.display(); }
    }
}

// ================= PROGRAM 8 =================
void program8() {
    class Event {
        int participants; string name;
    public:
        Event() { participants = 0; }
        void getData() {
            cout<<"Event name: "; getline(cin,name);
            cout<<"Participants: "; cin>>participants; cin.ignore();
        }
        Event operator+(Event e) { Event f; f.participants=participants+e.participants; return f; }
        Event operator-(int abs) { Event f; f.participants=participants-abs; if(f.participants<0){ f.participants=0; cout<<"[Warning] Negative not allowed. Reset to 0.\n"; } return f; }
        void display() { cout<<"Participants: "<<participants<<endl; }
    };
    int n; cout<<"Enter no. of events: "; cin>>n; cin.ignore();
    Event events[50]; for(int i=0;i<n;i++){cout<<"\nEvent "<<i+1<<"\n"; events[i].getData();}
    Event total=events[0]; for(int i=1;i<n;i++) total=total+events[i];
    cout<<"\nTotal Participants: "; total.display();
}

// ================= PROGRAM 9 =================
void program9() {
    class Fest { public: string f_name; void fest_details(){ cout<<"Fest Name:"; getline(cin,f_name);} };
    class Event:public Fest{ public:string e_name;int participants; void event_name(){ cout<<"Event Name:"; getline(cin,e_name); cout<<"Participants:"; cin>>participants; cin.ignore(); } };
    class Coordinator:public Event{ public:string c_name; void coordinator_name(){ cout<<"Coordinator:"; getline(cin,c_name);} void display(){cout<<"\nFest:"<<f_name<<"\nEvent:"<<e_name<<"\nParticipants:"<<participants<<"\nCoordinator:"<<c_name<<endl;}}; 
    Coordinator c1; c1.fest_details(); c1.event_name(); c1.coordinator_name(); c1.display();
}

// ================= PROGRAM 10 =================
void program10() {
    class Fest { string f_name; public: void fest_details(){ cout<<"Fest Name:"; getline(cin,f_name);} void display(){cout<<"Fest:"<<f_name<<endl;} };
    class Venue { string v_name; public: void venue_details(){ cout<<"Venue:"; getline(cin,v_name);} void display(){cout<<"Venue:"<<v_name<<endl;} };
    class Event:public Fest,public Venue{ string e_name,c_name; int participants; public: void event_details(){ cout<<"Event:"; getline(cin,e_name); cout<<"Participants:"; cin>>participants; cin.ignore(); while(true){cout<<"Coordinator:"; getline(cin,c_name); if(name_validation(c_name)) break; else cout<<"Invalid. Try again.\n";}} void display(){Fest::display(); Venue::display(); cout<<"Event:"<<e_name<<"\nParticipants:"<<participants<<"\nCoordinator:"<<c_name<<endl;} };
    Event e; e.fest_details(); e.venue_details(); e.event_details(); e.display();
}

// ================= MAIN MENU =================
int main() {
    int choice;
    do {
        cout << "\n======= LAB PROGRAM MENU =======\n";
        cout << "1. Program 1 - Participant & Coordinator\n";
        cout << "2. Program 2 - Registration Summary\n";
        cout << "3. Program 3 - Event Budget\n";
        cout << "4. Program 4 - Event List\n";
        cout << "5. Program 5 - Static Events\n";
        cout << "6. Program 6 - Fest Manager\n";
        cout << "7. Program 7 - Operator Overloading (++/--)\n";
        cout << "8. Program 8 - Operator Overloading (+/-)\n";
        cout << "9. Program 9 - Inheritance\n";
        cout << "10. Program 10 - Multiple Inheritance + Validation\n";
        cout << "0. Exit\nEnter choice: ";
        cin >> choice; cin.ignore();

        switch(choice) {
            case 1: program1(); break;
            case 2: program2(); break;
            case 3: program3(); break;
            case 4: program4(); break;
            case 5: program5(); break;
            case 6: program6(); break;
            case 7: program7(); break;
            case 8: program8(); break;
            case 9: program9(); break;
            case 10: program10(); break;
            case 0: cout<<"Exiting...\n"; break;
            default: cout<<"Invalid choice!\n";
        }
    } while(choice != 0);
    return 0;
}

