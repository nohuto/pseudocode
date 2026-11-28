/*
 * XREFs of sub_18005BE88 @ 0x18005BE88
 * Callers:
 *     sub_18005C008 @ 0x18005C008 (sub_18005C008.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

ATOM sub_18005BE88()
{
  HBRUSH StockObject; // rax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-58h] BYREF

  v2.cbSize = 80;
  memset(&v2.style, 0, 0x4CuLL);
  v2.style = 3;
  v2.lpfnWndProc = (WNDPROC)sub_1803CBA10;
  v2.hInstance = (HINSTANCE)&_ImageBase;
  v2.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH)GetStockObject(5);
  v2.cbWndExtra = 8;
  v2.hbrBackground = StockObject;
  v2.lpszClassName = (LPCWSTR)L"LauncherTipWnd";
  return RegisterClassExW(&v2);
}
