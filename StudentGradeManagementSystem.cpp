#include <iostream>
using namespace std;
int main()
{
    // ******************************** STUDENTS GRADE REPORTS **********************************

    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
    cout << "                              WELCOME TO STUDENT GRADE ADMIN PANEL                          \n";
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n\n";
    cout << "Enter roll number of student and their data.\n";

    // Initializing variables
    char press;
    int EnrolledStudents = 0;
    const int maxEnrollmentLimit = 5;
    int newRollnum;

    int Rollnumber[maxEnrollmentLimit];
    int UpdatedRollnumber[maxEnrollmentLimit];

    double MathMarks[maxEnrollmentLimit];
    double newMathMarks;

    double CSMarks[maxEnrollmentLimit];
    double newCSMarks;

    double sum[maxEnrollmentLimit];
    double percentage[maxEnrollmentLimit];
    char Grade[maxEnrollmentLimit];
    char ask;

    for (int i = 0; i < maxEnrollmentLimit; i++)
    {
        // Take roll number of students
        bool val = false;
        while (!val)
        {

            cout << endl
                 << "Enter the Roll Number of Student " << i + 1 << " : ";
            cin >> Rollnumber[i];
            if (Rollnumber[i] <= 0)
            {
                cout << "Error generated. Please try again." << endl;
                cout << endl;
            }
            else
            {
                bool existed = false;
                for (int j = 0; j < i; j++)
                {
                    if (Rollnumber[i] == Rollnumber[j])
                    {
                        existed = true;
                        cout << "Roll number " << Rollnumber[i] << " already exist" << endl;
                        cout << endl;
                        break;
                    }
                }
                if (!existed)
                {
                    val = true;
                }
            }
        }

        // Take marks in maths
        do
        {
            cout << "Enter the Marks of Mathematics of Student " << i + 1 << " (out of 100) : ";
            cin >> MathMarks[i];
            if (MathMarks[i] <= 100)
            {
                break;
            }
            else
            {
                cout << "Error generated. Please try again." << endl;
                cout << endl;
            }

        } while ((MathMarks[i] > 100) || (MathMarks[i] < 0));

        // Take marks in CS
        do
        {
            cout << "Enter the Marks for Computer Science of Student " << i + 1 << " (out of 100) : ";
            cin >> CSMarks[i];
            if (CSMarks[i] <= 100)
            {
                break;
            }
            else
            {
                cout << "Error generated. Please try again." << endl;
                cout << endl;
            }

        } while ((CSMarks[i] > 100) || (CSMarks[i] < 0));

        // Calculate percentages of students
        sum[i] = MathMarks[i] + CSMarks[i];
        percentage[i] = ((sum[i] * 100) / 200);

        // Calculate grades of students
        if (percentage[i] < 50)
            Grade[i] = 'F';
        else if ((percentage[i] >= 50) && (percentage[i] < 60))
            Grade[i] = 'D';
        else if ((percentage[i] >= 60) && (percentage[i] < 75))
            Grade[i] = 'C';
        else if ((percentage[i] >= 75) && (percentage[i] <= 90))
            Grade[i] = 'B';
        else
            Grade[i] = 'A';

        EnrolledStudents++;

        // Ask user whether he wants to continue or not?
        if (EnrolledStudents >= maxEnrollmentLimit)
        {
            cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
            cout << "               ALL STUDENTS HAVE BEEN SUCCESSFULLY ENROLLED                   \n";
            cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n"<<endl;
            break;
        }
        
        else
        {
            do
            {
                cout << "Do you want to continue enrolling students (Y/N) ? ";
                cin >> ask;
                if (!((ask == 'N') || (ask == 'n') || (ask == 'Y') || (ask == 'y')))
                {
                    cout << "Invalid input. kindly enter valid value.\n\n ";
                }
            } while (!((ask == 'N') || (ask == 'n') || (ask == 'Y') || (ask == 'y')));

            if ((ask == 'N') || (ask == 'n'))
            {
                cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
                cout << "               ALL STUDENTS HAVE BEEN SUCCESSFULLY ENROLLED                   \n";
                cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
                break;
            }
        }
    }
    cout << endl;

    // Perform advanced operations
    cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
    cout << "                          ADVANCED OPERATIONS MENU                         \n";
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n"
         << endl;
    cout << "\nDo you want to perform any advanced operations? (Y/N): ";
    for (int i = 0; i < EnrolledStudents; i++)
    {
        cout << "Enter (Y/y) if you want to continue.       " << endl;
        cout << "Enter (N/n) if you don't want to continue. ";
        cin >> ask;
        cout << endl;

        // Display results if user does not want to continue

        if ((ask == 'N') || (ask == 'n'))
        {
            for (int i = 0; i < EnrolledStudents; i++)
            {
                cout << "The Roll No. of Student " << i + 1 << " is : " << Rollnumber[i] << endl;
                cout << "Marks in Mathematics of Student " << i + 1 << " is : " << MathMarks[i] << endl;
                cout << "Marks in Computer Science of Student  " << i + 1 << " is : " << CSMarks[i] << endl;
                cout << "Percentage of student " << i + 1 << " is : " << percentage[i] << "%" << endl;
                cout << "Grade of student " << i + 1 << " is : " << Grade[i] << endl;
                cout << endl;
            }
        }

        else if ((ask == 'Y') || (ask == 'y'))
        {
            do
            {
                // User friendly menu
                cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
                cout << "\nChoose an option:\n";
                cout << "1. Press 1 to update Roll Number of a particular Student." << endl;
                cout << "2. Press 2 to update marks of a particular student for CS." << endl;
                cout << "3. Press 3 to update marks of CS for all students who are already enrolled." << endl;
                cout << "4. Press 4 to update marks for Mathematics of a particular student." << endl;
                cout << "5. Press 5 to update marks of Mathematics for all students who are already enrolled." << endl;
                cout << "6. Press 6 to sort the data on the basis of generated percentages." << endl;
                cout << "7. Press 7 to delete the record of a particular student. " << endl;
                cout << "8. Press 8 to Exit. " << endl;
                cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

                cout << endl;

                bool UpdateStatus = false;
                bool found = false;
                int RollNo;
                cout << "Enter Any Option (1-8) : ";
                cin >> press;

                switch (press)

                {

                case '1':
                    // Update roll number
                    cout << " YOU SELECTED OPTION 1 TO UPDATE ROLL NUMBER " << "\n\n";
                    int RollNoToBeUpdated;
                    UpdateStatus = false;
                    cout << "Enter the Roll Number of Student you want to update : " << endl;
                    cin >> RollNoToBeUpdated;
                    for (int i = 0; i < EnrolledStudents; i++)
                    {
                        if (RollNoToBeUpdated == Rollnumber[i])
                        {
                            cout << "Update Roll Number : ";
                            cin >> newRollnum;
                            Rollnumber[i] = newRollnum;
                            UpdateStatus = true;
                            break;
                        }
                    }
                    if (UpdateStatus)
                    {
                        for (int i = 0; i < EnrolledStudents; i++)
                        {
                            cout << "The Updated Roll No. of Student " << i + 1 << " is : " << Rollnumber[i] << endl;
                        }
                    }
                    else
                    {
                        cout << "Student with Roll No " << RollNoToBeUpdated << " doesn't not exist. Returning back to main menu." << endl;
                    }

                    break;

                case '2':
                    // Update marks in CS of particular student
                    cout << " YOU SELECTED OPTION 2 TO UPDATE MARKS IN CS OF A PATICULAR STUDENT " << "\n\n";
                    UpdateStatus = false;
                    cout << "Enter the Roll number of the student whose marks in CS you want to update: ";
                    cin >> RollNo;

                    for (int i = 0; i < EnrolledStudents; i++)
                    {
                        if (RollNo == Rollnumber[i])
                        {
                            cout << "Update Marks of CS: ";
                            cin >> newCSMarks;
                            CSMarks[i] = newCSMarks;
                            UpdateStatus = true;
                            break;
                        }
                    }

                    if (UpdateStatus)
                    {
                        for (int i = 0; i < EnrolledStudents; i++)
                        {
                            cout << "The Updated Marks in CS of Student " << i + 1 << " is: " << CSMarks[i] << endl;
                        }
                    }
                    else
                    {
                        cout << "Student with Roll No " << RollNo << " doesn't exist. Returning back to main menu." << endl;
                    }
                    break;

                case '3':
                    // Update marks in CS of all students
                    cout << " YOU SELECTED OPTION 3 TO UPDATE MARKS IN CS OF ALL STUDENTS " << "\n\n";
                    for (int i = 0; i < EnrolledStudents; i++)
                    {
                        char wantToUpdate;
                        cout << " Do you to want Update the Marks in CS of student " << i + 1 << " : (Y/N) ";
                        cin >> wantToUpdate;
                        if (wantToUpdate == 'Y' || wantToUpdate == 'y')
                        {
                            cout << " Update the Marks in CS of student " << i + 1 << " : ";
                            cin >> newCSMarks;
                            CSMarks[i] = newCSMarks;
                        }
                        else if (wantToUpdate == 'N' || wantToUpdate == 'n')
                        {
                            break;
                        }
                        else
                        {
                            cout << "Error generated. Please try again." << endl;
                            i--;
                        }
                    }

                    for (int i = 0; i < EnrolledStudents; i++)
                    {
                        cout << "The Updated Marks in CS of Student " << i + 1 << " is : " << CSMarks[i] << endl;
                    }
                    break;

                case '4':
                    // Update marks in maths of particular student
                    cout << " YOU SELECTED OPTION 4 TO UPDATE MARKS IN MATHEMATICS OF A PARTICULAR STUDENT " << "\n\n";
                    UpdateStatus = false;
                    cout << "Enter the Roll number of the student whose marks in Math you want to update: ";
                    cin >> RollNo;

                    for (int i = 0; i < EnrolledStudents; i++)
                    {
                        if (RollNo == Rollnumber[i])
                        {
                            cout << "Update Marks of Math: ";
                            cin >> newMathMarks;
                            MathMarks[i] = newMathMarks;
                            UpdateStatus = true;
                            break;
                        }
                    }

                    if (UpdateStatus)
                    {
                        for (int i = 0; i < EnrolledStudents; i++)
                        {
                            cout << "The Updated Marks in Math of Student " << i + 1 << " is: " << MathMarks[i] << endl;
                        }
                    }
                    else
                    {
                        cout << "Student with Roll No " << RollNo << " doesn't exist. Returning back to main menu." << endl;
                    }
                    break;

                case '5':
                    // Update marks i maths of all the students
                    cout << " YOU SELECTED OPTION 5 TO UPDATE MARKS IN MATHEMATICS OF ALL THE STUDENTS " << "\n\n";
                    for (int i = 0; i < EnrolledStudents; i++)
                    {
                        char wantToUpdate;
                        cout << " Do you to want Update the Marks in CS of student " << i + 1 << " : (Y/N) ";
                        cin >> wantToUpdate;
                        if (wantToUpdate == 'Y' || wantToUpdate == 'y')
                        {
                            cout << " Update the Marks in Math of student " << i + 1 << " : ";
                            cin >> newMathMarks;
                            MathMarks[i] = newMathMarks;
                        }
                        else if (wantToUpdate == 'N' || wantToUpdate == 'n')
                        {
                            break;
                        }
                        else
                        {
                            cout << "Error generated. Please try again." << endl;
                            i--;
                        }
                    }

                    for (int i = 0; i < EnrolledStudents; i++)
                    {
                        cout << "The Updated Marks in Math of Student " << i + 1 << " is : " << MathMarks[i] << endl;
                    }
                    break;

                case '6':
                    // Arrange data in ascending order
                    cout << " YOU SELECTED OPTION 6 TO ARRANGE DATA IN ASCENDING ORDER ON THE BASIS OF GENERATED PERCENTAGE " << "\n\n";

                    for (int i = 0; i < EnrolledStudents - 1; i++)
                    {
                        UpdateStatus = true;
                        for (int j = 0; j < EnrolledStudents - i - 1; j++)
                        {
                            if (percentage[j] > percentage[j + 1])
                            {
                                int temp = percentage[j];
                                percentage[j] = percentage[j + 1];
                                percentage[j + 1] = temp;

                                temp = CSMarks[j];
                                CSMarks[j] = CSMarks[j + 1];
                                CSMarks[j + 1] = temp;

                                temp = MathMarks[j];
                                MathMarks[j] = MathMarks[j + 1];
                                MathMarks[j + 1] = temp;

                                temp = Rollnumber[j];
                                Rollnumber[j] = Rollnumber[j + 1];
                                Rollnumber[j + 1] = temp;

                                temp = Grade[j];
                                Grade[j] = Grade[j + 1];
                                Grade[j + 1] = temp;

                                UpdateStatus = false;
                            }
                        }
                        if (UpdateStatus)
                        {
                            break;
                        }
                    }
                    for (int i = 0; i < EnrolledStudents; i++)
                    {
                        cout << "The Roll No. of Student " << i + 1 << " is : " << Rollnumber[i] << endl;
                        cout << "Marks in Mathematics of Student " << i + 1 << " is : " << MathMarks[i] << endl;
                        cout << "Marks in Computer Science of Student" << i + 1 << " is : " << CSMarks[i] << endl;
                        cout << "Percentage of student " << i + 1 << " is : " << percentage[i] << "%" << endl;
                        cout << " Grade of student " << i + 1 << " is : " << Grade[i] << endl;
                    }
                    break;

                case '7':
                    // Delete record of particular student
                    cout << " YOU SELECTED OPTION 7 TO DELETE THE RECORD OF A PARTICULAR STUDENT " << "\n\n";
                    int i, j;
                    found = false;
                    cout << "Enter the Roll number of the student whose data you want to delete : ";
                    cin >> RollNo;

                    for (int indx = 0; indx < EnrolledStudents; indx++)
                    {
                        if (RollNo == Rollnumber[indx])
                        {
                            for (i = indx; i < EnrolledStudents; i++)
                            {
                                Rollnumber[i] = Rollnumber[i + 1];
                                CSMarks[i] = CSMarks[i + 1];
                                MathMarks[i] = MathMarks[i + 1];
                                percentage[i] = percentage[i + 1];
                                Grade[i] = Grade[i + 1];
                                found = true;
                                break;
                            }
                            EnrolledStudents--; // Decrement the total number of enrolled students
                            for (int i = 0; i < EnrolledStudents - 1; i++)
                            {
                                cout << "Roll Number of student " << i + 1 << "is : " << Rollnumber[i] << endl;
                                cout << " Marks in Math of Student " << i + 1 << "is : " << MathMarks[i] << endl;
                                cout << " Marks in CS of Student " << i + 1 << "is : " << CSMarks[i] << endl;
                                cout << " Percentage of Student " << i + 1 << "is : " << percentage[i] << endl;
                                cout << "Grade of Student " << i + 1 << " is : " << Grade[i] << endl;
                            }
                        }
                    }
                    if (!found)

                    {
                        cout << "Student with Roll No " << RollNo << " doesn't exist. Returning back to main menu." << endl;
                    }

                    break;

                case '8':
                    cout << "Your program is ended successfully :)\n\n\n\n\n"
                         << endl;
                    break;

                default:
                    cout << " Invalid input returning back to main menu.\n\n\n\n ";
                    break;
                }
            } while (press != '8');
            break;
        }

        else
        {
            cout << "Error generated please try again ";
            i--;
        }
        cout << endl;
    }

    // Display results of the students
    cout << "=======================================================================================================" << endl;
    cout << "                                       STUDENT GRADE REPORT                                            " << endl;
    cout << "=======================================================================================================" << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << endl;
    cout << "|Sr No.      |Roll No.|     |Marks in CS|     |Marks in Math|     |Percentage|     |Grade|" << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    for (int i = 0; i < EnrolledStudents; i++)
    {
        cout << i + 1;
        cout << "             " << Rollnumber[i];
        if (Rollnumber[i] < 10)
            cout << "              ";
        else if (Rollnumber[i] < 100)
            cout << "             ";
        else
            cout << "            ";
        cout << CSMarks[i];
        if (CSMarks[i] < 10)
            cout << "                ";
        else if (CSMarks[i] < 100)
            cout << "               ";
        else
            cout << "              ";
        cout << MathMarks[i];
        if (MathMarks[i] < 10)
            cout << "                ";
        else if (MathMarks[i] < 100)
            cout << "               ";
        else
            cout << "              ";
        cout << percentage[i] << " %";
        if (percentage[i] < 10)
            cout << "               ";
        else if (percentage[i] < 100)
            cout << "              ";
        else
            cout << "             ";
        cout << Grade[i] << endl;
    }

    return 0;
}