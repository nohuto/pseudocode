/*
 * XREFs of sub_180423644 @ 0x180423644
 * Callers:
 *     sub_180422F64 @ 0x180422F64 (sub_180422F64.c)
 *     sub_180423060 @ 0x180423060 (sub_180423060.c)
 * Callees:
 *     sub_1804232C4 @ 0x1804232C4 (sub_1804232C4.c)
 */

_QWORD *__fastcall sub_180423644(_QWORD *a1)
{
  sub_1804232C4((__int64)a1);
  *a1 = off_180689148;
  a1[1] = off_180689100;
  a1[4] = off_1806890B8;
  a1[5] = off_180689070;
  a1[6] = off_180689028;
  return a1;
}
