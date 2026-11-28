/*
 * XREFs of sub_1802FB7E0 @ 0x1802FB7E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802FB6E4 @ 0x1802FB6E4 (sub_1802FB6E4.c)
 */

void *__fastcall sub_1802FB7E0(void *a1, char a2)
{
  sub_1802FB6E4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
