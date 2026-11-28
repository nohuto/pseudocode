/*
 * XREFs of sub_18025AF10 @ 0x18025AF10
 * Callers:
 *     sub_18025B2D4 @ 0x18025B2D4 (sub_18025B2D4.c)
 *     sub_180401AE0 @ 0x180401AE0 (sub_180401AE0.c)
 *     sub_1804EA7C8 @ 0x1804EA7C8 (sub_1804EA7C8.c)
 *     sub_1804EABD8 @ 0x1804EABD8 (sub_1804EABD8.c)
 *     sub_18051A034 @ 0x18051A034 (sub_18051A034.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18025AF10(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806AAEF8, a2);
}
