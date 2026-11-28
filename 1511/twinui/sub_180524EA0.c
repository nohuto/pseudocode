/*
 * XREFs of sub_180524EA0 @ 0x180524EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180524D9C @ 0x180524D9C (sub_180524D9C.c)
 */

char __fastcall sub_180524EA0(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // di
  int v6; // eax
  int v7; // edx
  __int64 v8; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0;
  if ( sub_180524D9C(a1, a2, a3) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 176LL))(a2, v10);
    if ( v6 < 0 )
    {
      v7 = 182;
LABEL_4:
      sub_180145174(
        (int)retaddr,
        v7,
        (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        v6);
      return v5;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a3 + 176LL))(a3, v11);
    if ( v6 < 0 )
    {
      v7 = 183;
      goto LABEL_4;
    }
    v8 = v10[0] - v11[0];
    if ( v10[0] == v11[0] )
      v8 = v10[1] - v11[1];
    if ( !v8 )
      return 1;
  }
  return v5;
}
