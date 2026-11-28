/*
 * XREFs of ?_RegisterWindowClass@CLauncherTipContextMenu@@AEAAXXZ @ 0x1800A9538
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherTipContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180051CA0 (--$MakeAndInitialize@VCLauncherTipContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall CLauncherTipContextMenu::_RegisterWindowClass(CLauncherTipContextMenu *this)
{
  HBRUSH__ *StockObject; // rax
  tagWNDCLASSEXW wcex; // [rsp+20h] [rbp-58h] BYREF

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.style = 3;
  wcex.lpfnWndProc = CWRLImpWndProc<CLauncherTipContextMenu>::s_WndProcBase;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH__ *)GetStockObject(5);
  wcex.cbWndExtra = 8;
  wcex.hbrBackground = StockObject;
  wcex.lpszClassName = L"LauncherTipWnd";
  RegisterClassExW(&wcex);
}
