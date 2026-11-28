/*
 * XREFs of ?s_RegisterWindowClass@CEdgeUiInput@@CAXXZ @ 0x1800BB6DC
 * Callers:
 *     ?s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18008961C (-s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void CEdgeUiInput::s_RegisterWindowClass(void)
{
  HBRUSH__ *StockObject; // rax
  tagWNDCLASSEXW wcex; // [rsp+20h] [rbp-50h] BYREF

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.style = 3;
  wcex.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CEdgeUiInput::s_WndProc;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH__ *)GetStockObject(5);
  wcex.cbWndExtra = 8;
  wcex.hbrBackground = StockObject;
  wcex.lpszClassName = L"EdgeUiInputWndClass";
  RegisterClassExW(&wcex);
  wcex.style |= 8u;
  wcex.lpszClassName = L"EdgeUiInputTopWndClass";
  RegisterClassExW(&wcex);
  if ( !CEdgeUiInput::s_WM_MouseLeftChildEdgy )
    CEdgeUiInput::s_WM_MouseLeftChildEdgy = RegisterWindowMessageW(L"MouseLeftDesktopChildEdgy");
}
