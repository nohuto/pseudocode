/*
 * XREFs of sub_180400C50 @ 0x180400C50
 * Callers:
 *     sub_180401620 @ 0x180401620 (sub_180401620.c)
 *     sub_180401760 @ 0x180401760 (sub_180401760.c)
 *     sub_1804EA7C8 @ 0x1804EA7C8 (sub_1804EA7C8.c)
 *     sub_1804EABD8 @ 0x1804EABD8 (sub_1804EABD8.c)
 *     sub_18051A220 @ 0x18051A220 (sub_18051A220.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180400C50(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806AAE68, a2);
}
