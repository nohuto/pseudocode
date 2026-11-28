/*
 * XREFs of sub_180287F00 @ 0x180287F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180287F00(__int64 *a1)
{
  __int64 v1; // r14
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1[3];
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(a1[3]);
    if ( v3 < 0 )
      sub_180145174((int)retaddr, 311, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v3);
    sub_180008184(a1 + 3);
  }
  sub_180008184(a1 + 5);
  sub_180008184(a1 + 4);
  return sub_180008184(a1 + 7);
}
