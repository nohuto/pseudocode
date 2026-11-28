/*
 * XREFs of sub_180276A80 @ 0x180276A80
 * Callers:
 *     sub_1802761D0 @ 0x1802761D0 (sub_1802761D0.c)
 * Callees:
 *     sub_180276954 @ 0x180276954 (sub_180276954.c)
 */

_QWORD *__fastcall sub_180276A80(_QWORD *a1)
{
  sub_180276954((__int64)a1);
  a1[73] = 0LL;
  a1[76] = 0LL;
  *a1 = off_180669E38;
  a1[2] = off_180669CF0;
  a1[3] = off_180669DD8;
  a1[71] = off_180669DF8;
  return a1;
}
