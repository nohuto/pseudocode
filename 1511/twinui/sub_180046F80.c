/*
 * XREFs of sub_180046F80 @ 0x180046F80
 * Callers:
 *     sub_180046FF0 @ 0x180046FF0 (sub_180046FF0.c)
 *     sub_1804E52F0 @ 0x1804E52F0 (sub_1804E52F0.c)
 * Callees:
 *     sub_180027370 @ 0x180027370 (sub_180027370.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180046F80(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 (__fastcall *v3)(__int64, int); // rbp
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 64);
  if ( !v1 )
    return 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, int))(**(_QWORD **)(a1 + 72) + 32LL);
  if ( v3 == sub_180027370 )
    v4 = sub_180027370(*(_QWORD *)(a1 + 72), v1);
  else
    v4 = v3(*(_QWORD *)(a1 + 72), v1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 64) = 0;
    return 0LL;
  }
  sub_1800E45D0(retaddr, 104LL, "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp", (unsigned int)v4);
  return v5;
}
