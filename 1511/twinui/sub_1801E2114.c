/*
 * XREFs of sub_1801E2114 @ 0x1801E2114
 * Callers:
 *     sub_1801DCE18 @ 0x1801DCE18 (sub_1801DCE18.c)
 *     sub_1802B9A2C @ 0x1802B9A2C (sub_1802B9A2C.c)
 *     sub_1803E6B20 @ 0x1803E6B20 (sub_1803E6B20.c)
 *     sub_1804E6460 @ 0x1804E6460 (sub_1804E6460.c)
 *     sub_18059B220 @ 0x18059B220 (sub_18059B220.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E2114(_QWORD *a1, __int64 *a2)
{
  sub_1800CE624(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1805F0D10, a2);
}
