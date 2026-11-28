/*
 * XREFs of ?RegisterWindowClass@GhostDivider@@AEAAXXZ @ 0x1802D6FB8
 * Callers:
 *     ?RuntimeClassInitialize@GhostDivider@@QEAAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@W4GhostDividerPlacement@@@Z @ 0x1802D7024 (-RuntimeClassInitialize@GhostDivider@@QEAAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@W4G.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall GhostDivider::RegisterWindowClass(GhostDivider *this)
{
  HICON__ *CursorW; // rax
  tagWNDCLASSEXW wcex; // [rsp+20h] [rbp-58h] BYREF

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.lpfnWndProc = CWRLImpWndProc<GhostDivider>::s_WndProcBase;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.lpszClassName = L"GhostDivider";
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F84);
  wcex.cbWndExtra = 8;
  wcex.hCursor = CursorW;
  RegisterClassExW(&wcex);
}
