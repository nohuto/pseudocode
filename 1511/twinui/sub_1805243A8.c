/*
 * XREFs of sub_1805243A8 @ 0x1805243A8
 * Callers:
 *     sub_1805238A4 @ 0x1805238A4 (sub_1805238A4.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1805243A8(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  WNDCLASSW WndClass; // [rsp+20h] [rbp-58h] BYREF

  sub_1800D14D8(a1 + 7, a2);
  sub_1800D14D8(a1 + 10, a3);
  sub_1800B55AC(a1 + 9, a4);
  memset(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)sub_180524460;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = (LPCWSTR)L"FacadeWindow";
  RegisterClassW(&WndClass);
  return 0LL;
}
