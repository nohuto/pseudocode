/*
 * XREFs of ?RegisterWindowClass@BadgeWindow@@AEAAXXZ @ 0x180257E68
 * Callers:
 *     ?EnsureWindow@BadgeWindow@@AEAAJXZ @ 0x180257340 (-EnsureWindow@BadgeWindow@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall BadgeWindow::RegisterWindowClass(BadgeWindow *this)
{
  HICON__ *CursorW; // rax
  tagWNDCLASSEXW wcex; // [rsp+20h] [rbp-58h] BYREF

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F86);
  wcex.cbWndExtra = 8;
  wcex.hCursor = CursorW;
  wcex.lpfnWndProc = CWRLImpWndProc<BadgeWindow>::s_WndProcBase;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.lpszClassName = L"BadgeWindow";
  RegisterClassExW(&wcex);
}
