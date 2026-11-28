/*
 * XREFs of sub_180262394 @ 0x180262394
 * Callers:
 *     sub_180261434 @ 0x180261434 (sub_180261434.c)
 *     sub_1802A9C30 @ 0x1802A9C30 (sub_1802A9C30.c)
 *     sub_18040A598 @ 0x18040A598 (sub_18040A598.c)
 *     sub_1804165B0 @ 0x1804165B0 (sub_1804165B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180262394(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 64LL) + 48LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 64LL),
           **(unsigned int **)(a1 + 8),
           **(_QWORD **)(a1 + 16));
}
