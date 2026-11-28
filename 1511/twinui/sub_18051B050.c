/*
 * XREFs of sub_18051B050 @ 0x18051B050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051AEA8 @ 0x18051AEA8 (sub_18051AEA8.c)
 */

_QWORD *__fastcall sub_18051B050(_QWORD *a1, char a2)
{
  sub_18051AEA8(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
