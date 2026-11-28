/*
 * XREFs of sub_180286770 @ 0x180286770
 * Callers:
 *     sub_180285B48 @ 0x180285B48 (sub_180285B48.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

ATOM sub_180286770()
{
  HCURSOR CursorW; // rax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-58h] BYREF

  v2.cbSize = 80;
  memset(&v2.style, 0, 0x4CuLL);
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v2.cbWndExtra = 8;
  v2.hCursor = CursorW;
  v2.lpfnWndProc = (WNDPROC)sub_180286C50;
  v2.hInstance = (HINSTANCE)&_ImageBase;
  v2.lpszClassName = (LPCWSTR)L"BadgeWindow";
  return RegisterClassExW(&v2);
}
