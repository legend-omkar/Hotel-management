#include <iostream>
#include <string>
using namespace std;

int main()
{
    string rollNo[100];
    string name[100];
    string phone[100];
    string pin[100];
    string roomNo[100];
    string status[100];     // "In Hostel" or "On Leave"
    string complaint[100];  // Room maintenance complaint

    int totalStudents = 0;

    // Daily Mess Menu & Timings
    string breakfast = "Poha, Bread Butter, Tea/Milk (7:30 AM - 9:00 AM)";
    string lunch     = "Chapati, Dal Tadka, Rice, Mix Veg (12:30 PM - 2:00 PM)";
    string snacks    = "Samosa / Biscuits & Tea (5:00 PM - 6:00 PM)";
    string dinner    = "Paneer Masala, Roti, Jeera Rice (8:00 PM - 9:30 PM)";

    // Pre-loaded sample students
    rollNo[0] = "FY25ETE223"; name[0] = "Sai";     phone[0] = "9876543210"; pin[0] = "112233"; roomNo[0] = "A-101"; status[0] = "In Hostel"; complaint[0] = "None";
    rollNo[1] = "FY25ETE230"; name[1] = "Sanatan"; phone[1] = "9876543211"; pin[1] = "223344"; roomNo[1] = "A-101"; status[1] = "In Hostel"; complaint[1] = "None";
    rollNo[2] = "FY25ETE235"; name[2] = "Mohit";   phone[2] = "9876543212"; pin[2] = "334455"; roomNo[2] = "A-102"; status[2] = "On Leave";  complaint[2] = "Fan not working properly";
    rollNo[3] = "FY25ETE239"; name[3] = "Arnav";   phone[3] = "9876543213"; pin[3] = "445566"; roomNo[3] = "A-103"; status[3] = "In Hostel"; complaint[3] = "None";
    rollNo[4] = "FY25ETE240"; name[4] = "Om";      phone[4] = "9876543214"; pin[4] = "556677"; roomNo[4] = "A-104"; status[4] = "In Hostel"; complaint[4] = "None";

    totalStudents = 5;
    int choice;

    do {
        cout << "\n==============================" << endl;
        cout << "    HOSTEL MANAGEMENT PORTAL  " << endl;
        cout << "==============================" << endl;
        cout << "1. Student Login" << endl;
        cout << "2. Warden (Admin) Login" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string enterRoll, enterPin;

            cout << "\n--- Student Login ---" << endl;
            cout << "Enter Roll Number : ";
            cin >> enterRoll;
            cout << "Enter 6-Digit PIN : ";
            cin >> enterPin;
            cout << "\n* Note: For new room allotment, contact the Hostel Warden. *" << endl;

            int flag = -1;
            for (int i = 0; i < totalStudents; i++) {
                if (rollNo[i] == enterRoll && pin[i] == enterPin) {
                    flag = i;
                }
            }

            if (flag == -1) {
                cout << "\nInvalid Roll Number or PIN!" << endl;
            } else {
                int studentChoice;
                do {
                    cout << "\n====== STUDENT DASHBOARD ======" << endl;
                    cout << "Name          : " << name[flag] << endl;
                    cout << "Roll Number   : " << rollNo[flag] << endl;
                    cout << "Allotted Room : " << roomNo[flag] << endl;
                    cout << "Mobile Number : " << phone[flag] << endl;
                    cout << "Current Status: " << status[flag] << endl;
                    cout << "Room Complaint: " << complaint[flag] << endl;
                    cout << "===============================" << endl;
                    cout << "1. View Mess Menu & Timings" << endl;
                    cout << "2. Update Gate Pass / Leave Status" << endl;
                    cout << "3. Lodge Room Maintenance Complaint" << endl;
                    cout << "4. Edit Mobile Number" << endl;
                    cout << "5. Logout" << endl;
                    cout << "Enter choice: ";
                    cin >> studentChoice;

                    switch (studentChoice) {
                        case 1: {
                            cout << "\n====== TODAY'S MESS MENU ======" << endl;
                            cout << "Breakfast : " << breakfast << endl;
                            cout << "Lunch     : " << lunch << endl;
                            cout << "Snacks    : " << snacks << endl;
                            cout << "Dinner    : " << dinner << endl;
                            cout << "===============================" << endl;
                            break;
                        }

                        case 2: {
                            int statusOption;
                            cout << "\n--- Gate Pass / Hostel Status ---" << endl;
                            cout << "Current Status: " << status[flag] << endl;
                            cout << "1. Mark as 'In Hostel'" << endl;
                            cout << "2. Apply for Leave ('On Leave')" << endl;
                            cout << "Enter choice: ";
                            cin >> statusOption;

                            if (statusOption == 1) {
                                status[flag] = "In Hostel";
                                cout << "Status updated to: In Hostel" << endl;
                            } else if (statusOption == 2) {
                                status[flag] = "On Leave";
                                cout << "Gate pass logged! Status updated to: On Leave" << endl;
                            } else {
                                cout << "Invalid choice!" << endl;
                            }
                            break;
                        }

                        case 3: {
                            cout << "\nEnter your room complaint (e.g., Light fused, Tap leaking): ";
                            getline(cin >> ws, complaint[flag]);
                            cout << "Complaint registered! The Warden will review it soon." << endl;
                            break;
                        }

                        case 4: {
                            cout << "\n(Note: Roll Number and Room Number cannot be changed by student)" << endl;
                            cout << "Enter New Mobile Number: ";
                            cin >> phone[flag];
                            cout << "Mobile number updated successfully!" << endl;
                            break;
                        }

                        case 5:
                            cout << "Logged out successfully." << endl;
                            break;

                        default:
                            cout << "Invalid choice!" << endl;
                    }

                } while (studentChoice != 5);
            }
        }

        else if (choice == 2) {
            string adminUser, adminPass;
            cout << "\n--- Warden Login ---" << endl;
            cout << "Username: ";
            cin >> adminUser;
            cout << "Password: ";
            cin >> adminPass;

            if (adminUser != "warden" || adminPass != "warden123") {
                cout << "Wrong username or password!" << endl;
            } else {
                cout << "Warden login successful!" << endl;

                int wardenChoice;
                do {
                    cout << "\n--- Warden Menu ---" << endl;
                    cout << "1. View All Hostel Students" << endl;
                    cout << "2. Allot Room to New Student" << endl;
                    cout << "3. Edit Student Details / Transfer Room" << endl;
                    cout << "4. View & Resolve Room Complaints" << endl;
                    cout << "5. Update Mess Menu & Timings" << endl;
                    cout << "6. Checkout Student (Remove Record)" << endl;
                    cout << "7. Logout" << endl;
                    cout << "Enter choice: ";
                    cin >> wardenChoice;

                    switch (wardenChoice) {
                        case 1: {
                            cout << "\nTotal Hostel Occupancy: " << totalStudents << " / 100 Students" << endl;
                            if (totalStudents == 0) {
                                cout << "No students registered yet." << endl;
                            } else {
                                cout << "--- Registered Hostel Students ---" << endl;
                                for (int i = 0; i < totalStudents; i++) {
                                    cout << i + 1 << ". " << name[i]
                                         << " | Roll: " << rollNo[i]
                                         << " | Room: " << roomNo[i]
                                         << " | Phone: " << phone[i]
                                         << " | Status: " << status[i] << endl;
                                }
                            }
                            break;
                        }

                        case 2: {
                            if (totalStudents >= 100) {
                                cout << "Hostel is full! Cannot allot more than 100 students." << endl;
                            } else {
                                string newRoll, newRoom, newPin;
                                cout << "\nEnter Student Roll Number : ";
                                cin >> newRoll;

                                int exists = -1;
                                for (int i = 0; i < totalStudents; i++) {
                                    if (rollNo[i] == newRoll) {
                                        exists = i;
                                    }
                                }

                                if (exists != -1) {
                                    cout << "Student with this Roll Number is already registered!" << endl;
                                } else {
                                    cout << "Enter Room Number to Allot: ";
                                    cin >> newRoom;

                                    // Check room sharing limit (Max 2 students per room)
                                    int roomOccupants = 0;
                                    for (int i = 0; i < totalStudents; i++) {
                                        if (roomNo[i] == newRoom) {
                                            roomOccupants++;
                                        }
                                    }

                                    if (roomOccupants >= 2) {
                                        cout << "Room " << newRoom << " is already full (Max 2 students per room)!" << endl;
                                    } else {
                                        cout << "Enter Student Name        : ";
                                        cin >> name[totalStudents];
                                        cout << "Enter Mobile Number       : ";
                                        cin >> phone[totalStudents];
                                        cout << "Set 6-Digit PIN           : ";
                                        cin >> newPin;

                                        if (newPin.length() != 6) {
                                            cout << "Error: PIN must be exactly 6 digits! Allotment cancelled." << endl;
                                        } else {
                                            rollNo[totalStudents] = newRoll;
                                            roomNo[totalStudents] = newRoom;
                                            pin[totalStudents] = newPin;
                                            status[totalStudents] = "In Hostel";
                                            complaint[totalStudents] = "None";

                                            totalStudents++;
                                            cout << "Room " << newRoom << " allotted successfully!" << endl;
                                        }
                                    }
                                }
                            }
                            break;
                        }

                        case 3: {
                            string searchRoll;
                            cout << "\nEnter Roll Number to edit: ";
                            cin >> searchRoll;

                            int flag = -1;
                            for (int i = 0; i < totalStudents; i++) {
                                if (rollNo[i] == searchRoll) {
                                    flag = i;
                                }
                            }

                            if (flag == -1) {
                                cout << "Student not found!" << endl;
                            } else {
                                int editChoice;
                                cout << "\nEditing Student: " << name[flag] << " (" << rollNo[flag] << ")" << endl;
                                cout << "(Note: Roll Number cannot be changed)" << endl;
                                cout << "1. Edit Name" << endl;
                                cout << "2. Edit Mobile Number" << endl;
                                cout << "3. Transfer Room Number" << endl;
                                cout << "4. Reset 6-Digit PIN" << endl;
                                cout << "Enter choice: ";
                                cin >> editChoice;

                                if (editChoice == 1) {
                                    cout << "Enter New Name: ";
                                    cin >> name[flag];
                                    cout << "Name updated successfully!" << endl;
                                } else if (editChoice == 2) {
                                    cout << "Enter New Mobile Number: ";
                                    cin >> phone[flag];
                                    cout << "Mobile number updated successfully!" << endl;
                                } else if (editChoice == 3) {
                                    string newRoom;
                                    cout << "Enter New Room Number: ";
                                    cin >> newRoom;

                                    int roomOccupants = 0;
                                    for (int i = 0; i < totalStudents; i++) {
                                        if (roomNo[i] == newRoom) {
                                            roomOccupants++;
                                        }
                                    }

                                    if (roomOccupants >= 2) {
                                        cout << "Room " << newRoom << " is already full (Max 2 students per room)!" << endl;
                                    } else {
                                        roomNo[flag] = newRoom;
                                        cout << "Room transferred to " << newRoom << " successfully!" << endl;
                                    }
                                } else if (editChoice == 4) {
                                    string updatedPin;
                                    cout << "Enter New 6-Digit PIN: ";
                                    cin >> updatedPin;
                                    if (updatedPin.length() == 6) {
                                        pin[flag] = updatedPin;
                                        cout << "PIN reset successfully!" << endl;
                                    } else {
                                        cout << "Error: PIN must be exactly 6 digits!" << endl;
                                    }
                                } else {
                                    cout << "Invalid choice!" << endl;
                                }
                            }
                            break;
                        }

                        case 4: {
                            cout << "\n--- Active Room Complaints ---" << endl;
                            int activeCount = 0;
                            for (int i = 0; i < totalStudents; i++) {
                                if (complaint[i] != "None") {
                                    cout << "- Room " << roomNo[i] << " (" << name[i] << " | " << rollNo[i] << "): " << complaint[i] << endl;
                                    activeCount++;
                                }
                            }

                            if (activeCount == 0) {
                                cout << "No pending complaints!" << endl;
                            } else {
                                string resolveRoll;
                                cout << "\nEnter Roll Number to mark complaint as resolved (or 0 to go back): ";
                                cin >> resolveRoll;

                                if (resolveRoll != "0") {
                                    int flag = -1;
                                    for (int i = 0; i < totalStudents; i++) {
                                        if (rollNo[i] == resolveRoll) {
                                            flag = i;
                                        }
                                    }

                                    if (flag == -1) {
                                        cout << "Student not found!" << endl;
                                    } else {
                                        complaint[flag] = "None";
                                        cout << "Complaint marked as resolved!" << endl;
                                    }
                                }
                            }
                            break;
                        }

                        case 5: {
                            int mealChoice;
                            cout << "\n--- Update Mess Menu ---" << endl;
                            cout << "1. Breakfast" << endl;
                            cout << "2. Lunch" << endl;
                            cout << "3. Snacks" << endl;
                            cout << "4. Dinner" << endl;
                            cout << "Select meal to update: ";
                            cin >> mealChoice;

                            if (mealChoice == 1) {
                                cout << "Enter new Breakfast menu & timing: ";
                                getline(cin >> ws, breakfast);
                                cout << "Breakfast updated!" << endl;
                            } else if (mealChoice == 2) {
                                cout << "Enter new Lunch menu & timing: ";
                                getline(cin >> ws, lunch);
                                cout << "Lunch updated!" << endl;
                            } else if (mealChoice == 3) {
                                cout << "Enter new Snacks menu & timing: ";
                                getline(cin >> ws, snacks);
                                cout << "Snacks updated!" << endl;
                            } else if (mealChoice == 4) {
                                cout << "Enter new Dinner menu & timing: ";
                                getline(cin >> ws, dinner);
                                cout << "Dinner updated!" << endl;
                            } else {
                                cout << "Invalid choice!" << endl;
                            }
                            break;
                        }

                        case 6: {
                            string delRoll;
                            cout << "\nEnter Roll Number of student checking out: ";
                            cin >> delRoll;

                            int flag = -1;
                            for (int i = 0; i < totalStudents; i++) {
                                if (rollNo[i] == delRoll) {
                                    flag = i;
                                }
                            }

                            if (flag == -1) {
                                cout << "Student not found!" << endl;
                            } else {
                                char confirm;
                                cout << "Checkout " << name[flag] << " from Room " << roomNo[flag] << "? (Y/N): ";
                                cin >> confirm;

                                if (confirm == 'Y' || confirm == 'y') {
                                    for (int i = flag; i < totalStudents - 1; i++) {
                                        rollNo[i] = rollNo[i + 1];
                                        name[i] = name[i + 1];
                                        phone[i] = phone[i + 1];
                                        pin[i] = pin[i + 1];
                                        roomNo[i] = roomNo[i + 1];
                                        status[i] = status[i + 1];
                                        complaint[i] = complaint[i + 1];
                                    }
                                    totalStudents--;
                                    cout << "Student checked out and room slot freed!" << endl;
                                } else {
                                    cout << "Checkout cancelled." << endl;
                                }
                            }
                            break;
                        }

                        case 7:
                            cout << "Warden logged out." << endl;
                            break;

                        default:
                            cout << "Invalid choice!" << endl;
                    }

                } while (wardenChoice != 7);
            }
        }

        else if (choice == 3) {
            cout << "\nThank you for using the Hostel Management Portal. Goodbye!" << endl;
        }

        else {
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 3);

    return 0;
}