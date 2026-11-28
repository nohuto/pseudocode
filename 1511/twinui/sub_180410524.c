/*
 * XREFs of sub_180410524 @ 0x180410524
 * Callers:
 *     sub_1804065F0 @ 0x1804065F0 (sub_1804065F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180410524(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 40LL) + 128LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 40LL),
           **(unsigned int **)(a1 + 8),
           **(unsigned int **)(a1 + 16),
           **(_QWORD **)(a1 + 24),
           **(_QWORD **)(a1 + 32));
}
