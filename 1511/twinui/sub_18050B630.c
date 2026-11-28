/*
 * XREFs of sub_18050B630 @ 0x18050B630
 * Callers:
 *     sub_18050B4C8 @ 0x18050B4C8 (sub_18050B4C8.c)
 * Callees:
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 *     sub_18050B57C @ 0x18050B57C (sub_18050B57C.c)
 */

_QWORD *__fastcall sub_18050B630(_QWORD *a1)
{
  sub_18050B57C((__int64)a1);
  sub_1801142A0((__int64)(a1 + 22));
  *a1 = off_18069CC60;
  a1[2] = off_18069CC38;
  a1[3] = off_18069CCF0;
  a1[4] = off_18069CCC8;
  a1[20] = off_18069CC90;
  return a1;
}
