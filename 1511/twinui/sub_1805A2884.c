/*
 * XREFs of sub_1805A2884 @ 0x1805A2884
 * Callers:
 *     sub_180170A30 @ 0x180170A30 (sub_180170A30.c)
 * Callees:
 *     sub_1805A285C @ 0x1805A285C (sub_1805A285C.c)
 */

void *__fastcall sub_1805A2884(void *a1, char a2)
{
  sub_1805A285C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
