/*
 * XREFs of sub_18020B530 @ 0x18020B530
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 */

char *__fastcall sub_18020B530(char *a1, char a2)
{
  sub_18020E838(a1 + 72);
  sub_1802BECE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
