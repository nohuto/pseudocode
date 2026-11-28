/*
 * XREFs of sub_1801FAE90 @ 0x1801FAE90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F9EF0 @ 0x1801F9EF0 (sub_1801F9EF0.c)
 */

LPVOID *__fastcall sub_1801FAE90(LPVOID *a1, char a2)
{
  sub_1801F9EF0(a1 + 1);
  *a1 = &off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
