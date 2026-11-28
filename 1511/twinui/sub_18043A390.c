/*
 * XREFs of sub_18043A390 @ 0x18043A390
 * Callers:
 *     <none>
 * Callees:
 *     sub_180439B9C @ 0x180439B9C (sub_180439B9C.c)
 */

void *__fastcall sub_18043A390(void *a1, char a2)
{
  sub_180439B9C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
