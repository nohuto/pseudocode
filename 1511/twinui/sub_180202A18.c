/*
 * XREFs of sub_180202A18 @ 0x180202A18
 * Callers:
 *     sub_180202678 @ 0x180202678 (sub_180202678.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

ATOM sub_180202A18()
{
  HBRUSH StockObject; // rax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-58h] BYREF

  v2.cbSize = 80;
  memset(&v2.style, 0, 0x4CuLL);
  v2.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v2.style = 3;
  v2.hInstance = (HINSTANCE)&_ImageBase;
  v2.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH)GetStockObject(4);
  v2.lpszMenuName = 0LL;
  v2.cbWndExtra = 0;
  v2.hbrBackground = StockObject;
  v2.lpszClassName = (LPCWSTR)L"BufferTagWindow";
  return RegisterClassExW(&v2);
}
