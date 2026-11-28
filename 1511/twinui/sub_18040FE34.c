/*
 * XREFs of sub_18040FE34 @ 0x18040FE34
 * Callers:
 *     sub_180464AE0 @ 0x180464AE0 (sub_180464AE0.c)
 * Callees:
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 */

__int64 __fastcall sub_18040FE34(_QWORD *a1)
{
  *a1 = &off_180688B68;
  a1[1] = off_180691460;
  sub_18012CC14(a1 + 6);
  return sub_1801DE600((__int64)a1);
}
