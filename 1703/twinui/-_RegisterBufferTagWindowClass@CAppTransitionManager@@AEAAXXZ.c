/*
 * XREFs of ?_RegisterBufferTagWindowClass@CAppTransitionManager@@AEAAXXZ @ 0x1801B29DC
 * Callers:
 *     ?_EnsureWindowForBufferTag@CAppTransitionManager@@AEAAJXZ @ 0x1801B2104 (-_EnsureWindowForBufferTag@CAppTransitionManager@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall CAppTransitionManager::_RegisterBufferTagWindowClass(CAppTransitionManager *this)
{
  HBRUSH__ *StockObject; // rax
  tagWNDCLASSEXW wcex; // [rsp+20h] [rbp-58h] BYREF

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))DefWindowProcW;
  wcex.style = 3;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH__ *)GetStockObject(4);
  wcex.lpszMenuName = 0LL;
  wcex.cbWndExtra = 0;
  wcex.hbrBackground = StockObject;
  wcex.lpszClassName = L"BufferTagWindow";
  RegisterClassExW(&wcex);
}
