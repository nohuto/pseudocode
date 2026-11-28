/*
 * XREFs of sub_180520090 @ 0x180520090
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051FFE0 @ 0x18051FFE0 (sub_18051FFE0.c)
 */

void *__fastcall sub_180520090(void *a1, char a2)
{
  sub_18051FFE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
