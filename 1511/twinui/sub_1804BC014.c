/*
 * XREFs of sub_1804BC014 @ 0x1804BC014
 * Callers:
 *     sub_1804BB530 @ 0x1804BB530 (sub_1804BB530.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

int sub_1804BC014()
{
  int SystemMetrics; // ebx
  int v1; // eax
  HWND WindowInBand; // rax
  HWND v3; // rbx
  WNDCLASSW WndClass; // [rsp+70h] [rbp-58h] BYREF

  memset(&WndClass, 0, sizeof(WndClass));
  WndClass.style = 512;
  WndClass.lpfnWndProc = (WNDPROC)sub_1804BC170;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(5);
  WndClass.lpszClassName = (LPCWSTR)L"Shell_ShareOverlay";
  RegisterClassW(&WndClass);
  GetSystemMetrics(79);
  GetSystemMetrics(78);
  SystemMetrics = GetSystemMetrics(77);
  v1 = GetSystemMetrics(76);
  WindowInBand = (HWND)CreateWindowInBand(0x200000LL, L"Shell_ShareOverlay", 0LL, 0x80000000LL, v1, SystemMetrics);
  v3 = WindowInBand;
  if ( WindowInBand )
  {
    LODWORD(WindowInBand) = ShowWindow(WindowInBand, 5);
    if ( (_DWORD)WindowInBand )
      LODWORD(WindowInBand) = SetTimer(v3, 0x64uLL, 0x3E8u, 0LL);
  }
  return (int)WindowInBand;
}
