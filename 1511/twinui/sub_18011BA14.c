/*
 * XREFs of sub_18011BA14 @ 0x18011BA14
 * Callers:
 *     sub_18011B6A8 @ 0x18011B6A8 (sub_18011B6A8.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 sub_18011BA14()
{
  HCURSOR CursorW; // rax
  int v1; // r9d
  WNDCLASSEXW v3; // [rsp+70h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h]

  v3.cbSize = 80;
  memset(&v3.style, 0, 0x4CuLL);
  v3.lpfnWndProc = (WNDPROC)sub_18011B760;
  v3.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v3.cbWndExtra = 8;
  v3.hCursor = CursorW;
  v3.lpszClassName = (LPCWSTR)L"ForegroundStaging";
  RegisterClassExW(&v3);
  if ( CreateWindowInBand(136315016LL, L"ForegroundStaging", 0LL, 0x80000000LL, 0, 0) )
    return 0LL;
  else
    return sub_180047FCC((int)retaddr, 40, (int)"shell\\twinui\\multitaskingview\\lib\\foregroundstagingwindow.cpp", v1);
}
