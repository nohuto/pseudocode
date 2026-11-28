/*
 * XREFs of sub_1802F0E70 @ 0x1802F0E70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE950 @ 0x1802EE950 (sub_1802EE950.c)
 */

__int64 __fastcall sub_1802F0E70(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebp
  int v5; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 80) + 24LL))(*(_QWORD *)(a1 + 80), a2, &v5) >= 0 )
    return sub_1802EE950(a1 + 136, v5, 0LL, 0LL, 0LL) >= 0;
  return v3;
}
