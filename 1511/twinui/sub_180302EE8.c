/*
 * XREFs of sub_180302EE8 @ 0x180302EE8
 * Callers:
 *     sub_1801637F0 @ 0x1801637F0 (sub_1801637F0.c)
 * Callees:
 *     sub_180302DA4 @ 0x180302DA4 (sub_180302DA4.c)
 */

void *__fastcall sub_180302EE8(void *a1, char a2)
{
  sub_180302DA4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
