/*
 * XREFs of sub_18024EEF8 @ 0x18024EEF8
 * Callers:
 *     sub_18024F2B0 @ 0x18024F2B0 (sub_18024F2B0.c)
 *     sub_18024FCC4 @ 0x18024FCC4 (sub_18024FCC4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 __fastcall sub_18024EEF8(__int64 *a1)
{
  sub_180008184(a1 + 5);
  sub_1800C57DC((__int64)(a1 + 1));
  return sub_180008184(a1);
}
