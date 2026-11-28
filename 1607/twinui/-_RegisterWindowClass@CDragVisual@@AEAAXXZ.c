/*
 * XREFs of ?_RegisterWindowClass@CDragVisual@@AEAAXXZ @ 0x1805600E4
 * Callers:
 *     ?_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z @ 0x18055F344 (-_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

void __fastcall CDragVisual::_RegisterWindowClass(CDragVisual *this)
{
  HBRUSH StockObject; // rax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-58h] BYREF

  v2.cbSize = 80;
  memset_0(&v2.style, 0, 0x4CuLL);
  v2.style = 3;
  v2.lpfnWndProc = (WNDPROC)CDragVisual::s_WndProc;
  v2.hInstance = (HINSTANCE)&_ImageBase;
  v2.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH)GetStockObject(4);
  v2.cbWndExtra = 8;
  v2.hbrBackground = StockObject;
  v2.lpszClassName = (LPCWSTR)L"ImmersiveDragVisual";
  RegisterClassExW(&v2);
}
