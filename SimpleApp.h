#pragma once
#include <windows.h>
#include <string>

class SimpleApp {

private:

	bool register_class(); //f do inicjalizacji apki
	
	static LRESULT CALLBACK window_proc_static(HWND window, UINT message, WPARAM wparam, LPARAM lparam); //event handler
	LRESULT window_proc(HWND window, UINT message, WPARAM wparam, LPARAM lparam); // nwm czym sie rozni
	HWND create_window(); // tworzenie okienka

	//pola
	static std::wstring const s_class_name; //nazwa apki?
	HINSTANCE m_instance; // zmienna zawierajaca instancje
	HWND m_main; // g³owne okenko handler

public:
	SimpleApp(HINSTANCE instance);
	int run(int show_command); //odpalenie apki

};