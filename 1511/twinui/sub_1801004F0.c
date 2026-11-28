/*
 * XREFs of sub_1801004F0 @ 0x1801004F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801004F0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 48);
  if ( !v3 )
    return 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v3 + 40LL))(*(_QWORD *)(a1 + 48), a2, a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 95, (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp", v4);
  return v5;
}
