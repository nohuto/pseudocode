/*
 * XREFs of sub_180514770 @ 0x180514770
 * Callers:
 *     <none>
 * Callees:
 *     sub_180514638 @ 0x180514638 (sub_180514638.c)
 */

void *__fastcall sub_180514770(void *a1, char a2)
{
  sub_180514638((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
