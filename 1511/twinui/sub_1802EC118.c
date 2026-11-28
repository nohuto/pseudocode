/*
 * XREFs of sub_1802EC118 @ 0x1802EC118
 * Callers:
 *     sub_1802EA1CC @ 0x1802EA1CC (sub_1802EA1CC.c)
 *     sub_1802EA990 @ 0x1802EA990 (sub_1802EA990.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1802EC118(__int64 a1, unsigned int a2)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 72LL))(*(_QWORD *)(a1 + 40)) >= a2;
}
