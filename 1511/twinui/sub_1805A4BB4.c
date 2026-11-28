/*
 * XREFs of sub_1805A4BB4 @ 0x1805A4BB4
 * Callers:
 *     sub_180170AC0 @ 0x180170AC0 (sub_180170AC0.c)
 * Callees:
 *     sub_1801EAA98 @ 0x1801EAA98 (sub_1801EAA98.c)
 *     sub_1805A285C @ 0x1805A285C (sub_1805A285C.c)
 */

void *__fastcall sub_1805A4BB4(void *a1, char a2)
{
  sub_1801EAA98((__int64)a1 + 320);
  sub_1805A285C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
