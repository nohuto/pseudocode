/*
 * XREFs of sub_1802C4424 @ 0x1802C4424
 * Callers:
 *     sub_1802C4500 @ 0x1802C4500 (sub_1802C4500.c)
 *     sub_1802C7280 @ 0x1802C7280 (sub_1802C7280.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C4424(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, _QWORD *))(*(_QWORD *)qword_180760D88 + 40LL))(
           qword_180760D88,
           *(unsigned int *)(a1 + 4),
           &stru_1805EED80,
           a2);
}
