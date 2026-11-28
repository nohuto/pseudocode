/*
 * XREFs of sub_18052CF08 @ 0x18052CF08
 * Callers:
 *     sub_18052BFEC @ 0x18052BFEC (sub_18052BFEC.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

ATOM sub_18052CF08()
{
  HBRUSH StockObject; // rax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-58h] BYREF

  v2.cbSize = 80;
  memset(&v2.style, 0, 0x4CuLL);
  v2.style = 3;
  v2.lpfnWndProc = (WNDPROC)sub_18052D910;
  v2.hInstance = (HINSTANCE)&_ImageBase;
  v2.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH)GetStockObject(4);
  v2.cbWndExtra = 8;
  v2.hbrBackground = StockObject;
  v2.lpszClassName = (LPCWSTR)L"ImmersiveDropFeedback";
  return RegisterClassExW(&v2);
}
