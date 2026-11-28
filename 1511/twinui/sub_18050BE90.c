/*
 * XREFs of sub_18050BE90 @ 0x18050BE90
 * Callers:
 *     sub_18050E150 @ 0x18050E150 (sub_18050E150.c)
 *     sub_180512330 @ 0x180512330 (sub_180512330.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050BE90(_QWORD *a1, __int64 *a2)
{
  sub_1800CA7D0(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_1805F48C0, a2);
}
