/*
 * XREFs of sub_1804F85DC @ 0x1804F85DC
 * Callers:
 *     sub_1804F87E8 @ 0x1804F87E8 (sub_1804F87E8.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F85DC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  int v6; // eax
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = a1;
  if ( a3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 288LL))(a2, a3, a1);
    if ( v6 < 0 )
      sub_180145174((int)retaddr, 569, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v6);
    if ( v5 )
      v5 += 8LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 304LL))(a2, a3, v5);
    if ( v7 < 0 )
      sub_180145174((int)retaddr, 570, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
  }
  return 0LL;
}
