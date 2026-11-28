/*
 * XREFs of sub_1801E225C @ 0x1801E225C
 * Callers:
 *     sub_18012C100 @ 0x18012C100 (sub_18012C100.c)
 * Callees:
 *     sub_180045828 @ 0x180045828 (sub_180045828.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A45A8 @ 0x1802A45A8 (sub_1802A45A8.c)
 *     sub_1802A4C3C @ 0x1802A4C3C (sub_1802A4C3C.c)
 */

__int64 __fastcall sub_1801E225C(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  HWND hWndInsertAfter; // [rsp+40h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 24);
  *(_BYTE *)(a1 + 205) = 0;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 0LL);
  sub_180045828(a1);
  v3 = sub_1802A45A8(a1, &hWndInsertAfter);
  if ( v3 >= 0 )
  {
    SetWindowPos(*(HWND *)(a1 + 8), hWndInsertAfter, 0, 0, 0, 0, 0x13u);
    Rect = 0LL;
    GetWindowRect(hWndInsertAfter, &Rect);
    sub_1802A4C3C(a1, (unsigned int)(Rect.bottom - Rect.top));
  }
  else
  {
    sub_180145174((int)retaddr, 251, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v3);
  }
  return 0LL;
}
