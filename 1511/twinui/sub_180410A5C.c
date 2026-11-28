/*
 * XREFs of sub_180410A5C @ 0x180410A5C
 * Callers:
 *     sub_18040A328 @ 0x18040A328 (sub_18040A328.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180410A5C(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 40LL) + 72LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 40LL),
           **(unsigned int **)(a1 + 8),
           **(_QWORD **)(a1 + 16),
           **(_QWORD **)(a1 + 24));
}
