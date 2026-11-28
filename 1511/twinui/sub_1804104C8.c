/*
 * XREFs of sub_1804104C8 @ 0x1804104C8
 * Callers:
 *     sub_180208C4C @ 0x180208C4C (sub_180208C4C.c)
 *     sub_1802614D0 @ 0x1802614D0 (sub_1802614D0.c)
 *     sub_18040A3C4 @ 0x18040A3C4 (sub_18040A3C4.c)
 *     sub_1804220E0 @ 0x1804220E0 (sub_1804220E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804104C8(_QWORD **a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[7] + 48LL))(
           (*a1)[7],
           *((unsigned int *)*a1 + 16),
           *a1[1]);
}
