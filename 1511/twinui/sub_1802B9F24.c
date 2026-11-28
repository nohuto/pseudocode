/*
 * XREFs of sub_1802B9F24 @ 0x1802B9F24
 * Callers:
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 *     sub_1802BAA20 @ 0x1802BAA20 (sub_1802BAA20.c)
 * Callees:
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_OWORD *__fastcall sub_1802B9F24(__int64 a1, _OWORD *a2, int (__fastcall ***a3)(_QWORD, void *, __int64 *), _OWORD *a4)
{
  int v6; // eax
  __int64 v7; // rbx
  HWND v8; // rax
  _DWORD v10[4]; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = *a4;
  v6 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), _DWORD *))(*a3)[13])(a3, v10);
  v7 = 0LL;
  if ( v6 >= 0 )
  {
    v8 = (HWND)sub_1800C00A0(a3);
    if ( v8 && GetWindowRect(v8, &Rect) )
    {
      do
      {
        *(_DWORD *)((char *)a2 + v7 * 4) += v10[v7] - *(LONG *)((char *)&Rect.left + v7 * 4);
        ++v7;
      }
      while ( v7 < 4 );
    }
  }
  else
  {
    sub_180145174((int)retaddr, 694, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v6);
  }
  return a2;
}
