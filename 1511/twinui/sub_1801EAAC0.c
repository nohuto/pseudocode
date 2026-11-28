/*
 * XREFs of sub_1801EAAC0 @ 0x1801EAAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802927E4 @ 0x1802927E4 (sub_1802927E4.c)
 */

void *__fastcall sub_1801EAAC0(void *a1, char a2)
{
  sub_1802927E4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
