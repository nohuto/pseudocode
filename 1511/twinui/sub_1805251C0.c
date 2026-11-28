/*
 * XREFs of sub_1805251C0 @ 0x1805251C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BDA60 @ 0x1800BDA60 (sub_1800BDA60.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1805251C0(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  int v11; // eax
  __int64 v12; // rax
  int v13; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+24h] [rbp-34h] BYREF
  _QWORD v15[2]; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *a2;
  v14 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64 *, int *))(v3 + 192))(a2, &v14);
  if ( v7 >= 0 )
  {
    if ( !v14 )
      return 0;
  }
  else
  {
    sub_180145174((int)retaddr, 74, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp", v7);
  }
  v8 = *a2;
  v13 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64 *, int *))(v8 + 312))(a2, &v13);
  if ( v9 >= 0 )
  {
    if ( v13 )
      return 0;
  }
  else
  {
    sub_180145174((int)retaddr, 79, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp", v9);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a3 + 32LL))(a3, v15);
  if ( v11 >= 0 )
  {
    v12 = v15[0] - 0x4658059A45DB96FFLL;
    if ( v15[0] == 0x4658059A45DB96FFLL )
      v12 = v15[1] - 0x1012647F7CCD4687LL;
    if ( v12 )
      return sub_1800BDA60(a1, (__int64)a2, a3);
    return 0;
  }
  sub_180145174((int)retaddr, 84, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp", v11);
  return sub_1800BDA60(a1, (__int64)a2, a3);
}
