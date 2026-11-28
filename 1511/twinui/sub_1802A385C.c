/*
 * XREFs of sub_1802A385C @ 0x1802A385C
 * Callers:
 *     sub_1802A4600 @ 0x1802A4600 (sub_1802A4600.c)
 *     sub_18047D39C @ 0x18047D39C (sub_18047D39C.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A385C(_QWORD *a1, __int64 *a2)
{
  sub_1800CE624(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B2498, a2);
}
