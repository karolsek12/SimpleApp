#include <windows.h>
#include "SimpleApp.h"

int WINAPI wWinMain(HINSTANCE instance, HINSTANCE, LPWSTR, int show_command) {
	SimpleApp app{ instance };
	return app.run(show_command); //smecta
}
