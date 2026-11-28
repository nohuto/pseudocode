/*
 * XREFs of sub_1804F1860 @ 0x1804F1860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F1860(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 40LL))(*(_QWORD *)(a1 + 112));
    if ( v2 < 0 )
      sub_180145174((int)retaddr, 287, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v2);
  }
  return 0LL;
}
