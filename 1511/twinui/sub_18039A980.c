/*
 * XREFs of sub_18039A980 @ 0x18039A980
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039A5B4 @ 0x18039A5B4 (sub_18039A5B4.c)
 */

__int64 *__fastcall sub_18039A980(__int64 *a1, char a2)
{
  sub_18039A5B4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
