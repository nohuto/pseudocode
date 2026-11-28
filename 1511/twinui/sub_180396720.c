/*
 * XREFs of sub_180396720 @ 0x180396720
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803A0600 @ 0x1803A0600 (sub_1803A0600.c)
 */

void *__fastcall sub_180396720(void *a1, char a2)
{
  sub_1803A0600();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
