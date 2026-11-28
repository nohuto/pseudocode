/*
 * XREFs of sub_180411E30 @ 0x180411E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 *     sub_180421228 @ 0x180421228 (sub_180421228.c)
 */

_QWORD *__fastcall sub_180411E30(_QWORD *a1, char a2)
{
  *a1 = &off_180687C10;
  a1[1] = off_180687BF0;
  a1[2] = off_180687BB8;
  a1[3] = off_180687B70;
  sub_180421228(a1, 0LL, 0LL);
  sub_1802BECE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
