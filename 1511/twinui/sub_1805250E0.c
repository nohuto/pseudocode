/*
 * XREFs of sub_1805250E0 @ 0x1805250E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805250E0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v9; // rax
  _QWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 176LL))(a2, v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 173;
LABEL_9:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp", v6);
    return v7;
  }
  v9 = v11[0];
  if ( !v11[0] )
    v9 = v11[1];
  if ( !v9 )
    return 2147943568LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)a3 + 88LL))(a3, v11, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 175;
    goto LABEL_9;
  }
  return v7;
}
