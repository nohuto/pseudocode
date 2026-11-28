/*
 * XREFs of sub_18049E120 @ 0x18049E120
 * Callers:
 *     <none>
 * Callees:
 *     sub_18049DF48 @ 0x18049DF48 (sub_18049DF48.c)
 */

__int64 *__fastcall sub_18049E120(__int64 *a1, char a2)
{
  sub_18049DF48(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
