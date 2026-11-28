/*
 * XREFs of sub_1802BC460 @ 0x1802BC460
 * Callers:
 *     sub_1802BC4D0 @ 0x1802BC4D0 (sub_1802BC4D0.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

ATOM sub_1802BC460()
{
  HCURSOR CursorW; // rax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-58h] BYREF

  v2.cbSize = 80;
  memset(&v2.style, 0, 0x4CuLL);
  v2.lpfnWndProc = (WNDPROC)sub_1802BCC30;
  v2.hInstance = (HINSTANCE)&_ImageBase;
  v2.lpszClassName = L"GhostDivider";
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F84);
  v2.cbWndExtra = 8;
  v2.hCursor = CursorW;
  return RegisterClassExW(&v2);
}
