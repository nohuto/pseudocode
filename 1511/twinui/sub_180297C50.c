/*
 * XREFs of sub_180297C50 @ 0x180297C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040FC80 @ 0x18040FC80 (sub_18040FC80.c)
 */

void *__fastcall sub_180297C50(void *a1, char a2)
{
  sub_18040FC80(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
