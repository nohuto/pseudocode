/*
 * XREFs of sub_1804102A8 @ 0x1804102A8
 * Callers:
 *     sub_18040A1F0 @ 0x18040A1F0 (sub_18040A1F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804102A8(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 64LL) + 72LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 64LL),
           **(unsigned int **)(a1 + 8),
           **(_QWORD **)(a1 + 16),
           **(_QWORD **)(a1 + 24));
}
