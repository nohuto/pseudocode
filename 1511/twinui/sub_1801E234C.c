/*
 * XREFs of sub_1801E234C @ 0x1801E234C
 * Callers:
 *     sub_18012C100 @ 0x18012C100 (sub_18012C100.c)
 * Callees:
 *     sub_18012C18C @ 0x18012C18C (sub_18012C18C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802A4600 @ 0x1802A4600 (sub_1802A4600.c)
 */

__int64 __fastcall sub_1801E234C(__int64 a1)
{
  int v2; // eax
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  *(_BYTE *)(a1 + 205) = 1;
  SetWindowPos(*(HWND *)(a1 + 8), 0LL, 0, 0, 0, 0, 0x13u);
  GetClientRect(*(HWND *)(a1 + 8), &Rect);
  v2 = sub_18012C18C(a1);
  *(_DWORD *)(a1 + 200) = Rect.bottom - v2;
  sub_1802A4600(a1, *(_QWORD *)(a1 + 8));
  return 0LL;
}
