
class TextEditor {
public:
    string s;
    int cursor;

    TextEditor() {
        s = "";
        cursor = 0;
    }

    void addText(string text) {
        s.insert(cursor, text);
        cursor += text.size();
    }

    int deleteText(int k) {
        int count = min(k, cursor);

        s.erase(cursor - count, count);
        cursor -= count;

        return count;
    }

    string cursorLeft(int k) {
        cursor = max(0, cursor - k);

        return s.substr(max(0, cursor - 10), min(10, cursor));
    }

    string cursorRight(int k) {
        cursor = min((int)s.size(), cursor + k);

        return s.substr(max(0, cursor - 10), min(10, cursor));
    }
};


/**
 * Your TextEditor object will be instantiated and called as such:
 * TextEditor* obj = new TextEditor();
 * obj->addText(text);
 * int param_2 = obj->deleteText(k);
 * string param_3 = obj->cursorLeft(k);
 * string param_4 = obj->cursorRight(k);
 */