/*
 * XREFs of sub_180560764 @ 0x180560764
 * Callers:
 *     sub_1801ED8B4 @ 0x1801ED8B4 (sub_1801ED8B4.c)
 *     sub_180210964 @ 0x180210964 (sub_180210964.c)
 *     sub_18035D4F4 @ 0x18035D4F4 (sub_18035D4F4.c)
 *     sub_1805D0A38 @ 0x1805D0A38 (sub_1805D0A38.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_180560764(_DWORD *a1, HWND a2)
{
  int result; // eax
  LONG left; // eax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  result = GetWindowRect(a2, &Rect);
  if ( result )
  {
    left = Rect.left;
    a1[1] |= 0x20000000u;
    a1[24] = left;
    result = Rect.top;
    a1[25] = Rect.top;
  }
  return result;
}
