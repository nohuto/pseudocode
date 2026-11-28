/*
 * XREFs of sub_1802BF220 @ 0x1802BF220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 *     sub_1802C6CE8 @ 0x1802C6CE8 (sub_1802C6CE8.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1802BF220(_QWORD *a1, char a2)
{
  *a1 = &off_18066CF08;
  a1[1] = off_18066D020;
  a1[2] = off_18066CFE8;
  a1[3] = off_18066CFA0;
  sub_1802C6CE8(a1, 0LL, 0LL);
  sub_1802BECE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
