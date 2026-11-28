/*
 * XREFs of sub_180547858 @ 0x180547858
 * Callers:
 *     sub_1800BD110 @ 0x1800BD110 (sub_1800BD110.c)
 *     sub_1800C26C0 @ 0x1800C26C0 (sub_1800C26C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180547858(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64), __int64 a2)
{
  return (**a1)(a1, &iid, a2);
}
