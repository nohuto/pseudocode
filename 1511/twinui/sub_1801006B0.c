/*
 * XREFs of sub_1801006B0 @ 0x1801006B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801006B0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_QWORD *)(a1 + 48);
  if ( !v4 )
    return 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v4 + 32LL))(
         *(_QWORD *)(a1 + 48),
         a2,
         a3,
         a4);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 85, (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp", v5);
  return v6;
}
