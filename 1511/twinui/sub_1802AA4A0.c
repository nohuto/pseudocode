/*
 * XREFs of sub_1802AA4A0 @ 0x1802AA4A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 *     sub_1802C6CE8 @ 0x1802C6CE8 (sub_1802C6CE8.c)
 */

_QWORD *__fastcall sub_1802AA4A0(_QWORD *a1, char a2)
{
  *a1 = &off_18066C438;
  a1[1] = off_18066C4D0;
  a1[2] = off_18066C670;
  a1[3] = off_18066C6A8;
  sub_1802C6CE8(a1, 0LL, 0LL);
  sub_1802BECE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
