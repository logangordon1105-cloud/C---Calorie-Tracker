#include "iostream"
#include "string"
#include "vector"
#include "fstream"

using namespace std;

class Profile {
    public:
    string name = "N/A";
    string gender = "N/A";
    int age = 0;
    int weight = 0;
    int height = 0;
    int caloriesConsumed = 0;
    int calorieTarget = 0;
    int surplusDeficit = caloriesConsumed - calorieTarget;

    Profile(string n, string g, int a, int w, int h) {
        name = n;
        gender = g;
        age = a;
        weight = w;
        height = h;
    }
    
    void displayInfo() {
    cout << "Profile Information:" << endl;
    cout << "Name: " << name << endl;
    cout << "Gender: " << gender << endl;
    cout << "Age: " << age << endl;
    cout << "Weight: " << weight << endl;
    cout << "Height: " << height << endl;
};

    string displayInfoString() {
        string info;
        info += name + ",";
        info += gender + ",";
        info += to_string(age) + ",";
        info += to_string(weight) + ",";
        info += to_string(height) + "\n";
        return info;
    };

};

class Exercise {
    public:
    string name = "N/A";
    int speed = 0;
    int met = 0;
    int calsPerMin = 0;

    Exercise(string n, int s, int m) {
        name = n;
        speed = s;
        met = m;
    }

    void calculateCPM (int &weight) {
        calsPerMin = (met*(weight/2.2))/60;
    }

    void calculateWorkoutLength (int &a, int &t, int &cal) {
        int calsAte = a;
        int target = t;
        int cpm = cal;
        int goal = calsAte - target;
        int minutes = goal / cpm;
        cout << "To burn your remaining " << goal << " calories, you'll need to do this exercise for " << minutes << " minutes." << endl;
    }

    void displayInfo() {
        cout << "Exercise Information:" << endl;
        cout << "Name: " << name << endl;
        cout << "Speed: " << speed << endl;
        cout << "MET: " << met << endl;
        cout << "Calories Per Minute: " << calsPerMin << endl;
    };

};

vector<Profile> profiles;
vector<Exercise> exercises;




int main () 
{
    Profile me("John Smith", "Male", 40, 200, 60);
    me.caloriesConsumed = 2200;
    me.calorieTarget = 2000;
    Exercise run("Running", 6, 10);
    run.calculateCPM(me.weight);
    //me.displayInfo();
    profiles.push_back(me);
    exercises.push_back(run);

    profiles[0].displayInfo();
    cout << "-----------------" << endl;
    exercises[0].displayInfo();
    cout << "-----------------" << endl;
    exercises[0].calculateWorkoutLength(me.caloriesConsumed, me.calorieTarget, exercises[0].calsPerMin);

    ofstream outFile("CCTOutfileTest.csv");

    outFile << profiles[0].displayInfoString();
    outFile.close();

    ofstream outFileE("ExerciseOutfileTest.csv");
    
    
    outFileE.close();


    return 0;
}