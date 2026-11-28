/*
 * XREFs of sub_18032E7D0 @ 0x18032E7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18032E1F4 @ 0x18032E1F4 (sub_18032E1F4.c)
 */

void *__fastcall sub_18032E7D0(void *a1, char a2)
{
  sub_18032E1F4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
