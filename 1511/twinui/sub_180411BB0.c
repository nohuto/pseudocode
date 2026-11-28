/*
 * XREFs of sub_180411BB0 @ 0x180411BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 *     sub_180421184 @ 0x180421184 (sub_180421184.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180411BB0(_QWORD *a1, char a2)
{
  *a1 = &off_180688150;
  a1[1] = off_180685760;
  a1[2] = off_180688118;
  a1[3] = off_1806880D0;
  sub_180421184(a1, 0LL, 0LL);
  sub_1802BECE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
