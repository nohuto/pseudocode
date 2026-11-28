/*
 * XREFs of sub_180533570 @ 0x180533570
 * Callers:
 *     sub_1805326EC @ 0x1805326EC (sub_1805326EC.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

ATOM sub_180533570()
{
  HBRUSH StockObject; // rax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-58h] BYREF

  v2.cbSize = 80;
  memset(&v2.style, 0, 0x4CuLL);
  v2.style = 3;
  v2.lpfnWndProc = (WNDPROC)sub_1805346E0;
  v2.hInstance = (HINSTANCE)&_ImageBase;
  v2.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH)GetStockObject(4);
  v2.cbWndExtra = 8;
  v2.hbrBackground = StockObject;
  v2.lpszClassName = (LPCWSTR)L"ImmersiveDragVisual";
  return RegisterClassExW(&v2);
}
