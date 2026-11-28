/*
 * XREFs of sub_18023E690 @ 0x18023E690
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023B9F0 @ 0x18023B9F0 (sub_18023B9F0.c)
 */

void *__fastcall sub_18023E690(void *a1, char a2)
{
  sub_18023B9F0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
