import std;
import mymodule;

int main (int argc, char* argv[])
{
  using namespace std;

  if (argc < 2)
  {
    cerr << "error: missing name" << endl;
    return 1;
  }

  cout << "Hello, " << argv[1] << '!' << "\n version of mymodule: " << MYMODULE_VERSION_FULL << endl;
}
