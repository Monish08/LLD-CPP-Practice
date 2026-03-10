  #include<iostream>
  #include<stack>
  using namespace std;
  class Memento{
    private:
    string state;
    public:
    Memento(string s)
    {
      state = s;
    }
    string getState()
    {
      return state;
    }
  };
  class Editor{
    private:
    string text;
    public:
    void write(string s)
    {
      text+=s;
    }
    Memento save()
    {
      return Memento(text);
    }
    void restore(Memento m)
    {
      text = m.getState();
      
    }
    string getText()
    {
      return text;
    }
    
  };
  
  class CareTaker{
    private:
    stack<Memento>st;
    public:
    void save(Memento m)
    {
      st.push(m);
    }
    Memento undo()
    {
      Memento m = st.top();
      st.pop();
      return m;
    }
  };
  int main()
  {
    Editor editor;
    CareTaker caretaker;
    editor.write("hello ");
    caretaker.save(editor.save());
    editor.write("world ");
    caretaker.save(editor.save());
    editor.write("c++ ");
    cout<<"Current text: "<<editor.getText()<<endl;
    editor.restore(caretaker.undo());
    cout<<"After undo text: "<<editor.getText()<<endl;
  }
