/*
 * XREFs of sub_1802A6620 @ 0x1802A6620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A6620(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v5; // eax
  __int64 v6; // rdi
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 56LL))(*(_QWORD *)(a1 + 8));
    if ( v5 < 0 )
      sub_180145174((int)retaddr, 337, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v5);
  }
  v6 = *(_QWORD *)(a1 + 312);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 128LL))(v6, a2);
    if ( v7 < 0 )
      sub_180145174((int)retaddr, 342, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v7);
  }
  return 0LL;
}
