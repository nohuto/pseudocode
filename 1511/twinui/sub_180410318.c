/*
 * XREFs of sub_180410318 @ 0x180410318
 * Callers:
 *     sub_18040A28C @ 0x18040A28C (sub_18040A28C.c)
 *     sub_18040A4FC @ 0x18040A4FC (sub_18040A4FC.c)
 *     sub_180416500 @ 0x180416500 (sub_180416500.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180410318(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 40LL) + 48LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 40LL),
           **(unsigned int **)(a1 + 8),
           **(_QWORD **)(a1 + 16));
}
