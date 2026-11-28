/*
 * XREFs of sub_18020B390 @ 0x18020B390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 *     sub_180421184 @ 0x180421184 (sub_180421184.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18020B390(_QWORD *a1, char a2)
{
  *a1 = &off_1806611E8;
  a1[1] = off_180661190;
  a1[2] = off_1806611B0;
  a1[3] = off_180661148;
  sub_180421184(a1, 0LL, 0LL);
  sub_1802BECE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
