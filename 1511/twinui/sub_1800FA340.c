/*
 * XREFs of sub_1800FA340 @ 0x1800FA340
 * Callers:
 *     sub_1800F90C0 @ 0x1800F90C0 (sub_1800F90C0.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int16 sub_1800FA340()
{
  HBRUSH StockObject; // rax
  UINT v1; // eax
  WNDCLASSEXW v3; // [rsp+20h] [rbp-50h] BYREF

  v3.cbSize = 80;
  memset(&v3.style, 0, 0x4CuLL);
  v3.style = 3;
  v3.lpfnWndProc = (WNDPROC)sub_1800F4890;
  v3.hInstance = (HINSTANCE)&_ImageBase;
  v3.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH)GetStockObject(5);
  v3.cbWndExtra = 8;
  v3.hbrBackground = StockObject;
  v3.lpszClassName = (LPCWSTR)L"EdgeUiInputWndClass";
  RegisterClassExW(&v3);
  v3.style |= 8u;
  v3.lpszClassName = (LPCWSTR)L"EdgeUiInputTopWndClass";
  LOWORD(v1) = RegisterClassExW(&v3);
  if ( !dword_18075FF2C )
  {
    v1 = RegisterWindowMessageW(L"MouseLeftDesktopChildEdgy");
    dword_18075FF2C = v1;
  }
  return v1;
}
