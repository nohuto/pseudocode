/*
 * XREFs of sub_18002B364 @ 0x18002B364
 * Callers:
 *     sub_18002AE90 @ 0x18002AE90 (sub_18002AE90.c)
 * Callees:
 *     sub_18002AFFC @ 0x18002AFFC (sub_18002AFFC.c)
 */

_QWORD *__fastcall sub_18002B364(_QWORD *a1)
{
  sub_18002AFFC((__int64)a1);
  *a1 = off_1805F85D8;
  a1[25] = off_1805F8868;
  a1[26] = off_1805F8898;
  a1[34] = 0LL;
  a1[50] = 0LL;
  a1[51] = 0LL;
  a1[52] = 0LL;
  a1[53] = 0LL;
  return a1;
}
