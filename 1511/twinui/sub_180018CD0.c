/*
 * XREFs of sub_180018CD0 @ 0x180018CD0
 * Callers:
 *     sub_180018AFC @ 0x180018AFC (sub_180018AFC.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180018CD0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 104LL))(a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(retaddr, 689LL, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v3);
  sub_1801368F0(&v7);
  return v4;
}
