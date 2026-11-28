/*
 * XREFs of sub_18039A9C0 @ 0x18039A9C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039A870 @ 0x18039A870 (sub_18039A870.c)
 */

__int64 *__fastcall sub_18039A9C0(__int64 *a1, char a2)
{
  sub_18039A870(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
