/*
 * XREFs of sub_180411B20 @ 0x180411B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 *     sub_18042114C @ 0x18042114C (sub_18042114C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180411B20(_QWORD *a1, char a2)
{
  *a1 = &off_180687CC8;
  a1[1] = off_180687CA8;
  a1[2] = off_180687B38;
  a1[3] = off_180687AF0;
  sub_18042114C(a1, 0LL, 0LL);
  sub_1802BECE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
