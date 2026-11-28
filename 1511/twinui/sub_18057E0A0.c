/*
 * XREFs of sub_18057E0A0 @ 0x18057E0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18057DF38 @ 0x18057DF38 (sub_18057DF38.c)
 */

__int64 *__fastcall sub_18057E0A0(__int64 *a1, char a2)
{
  sub_18057DF38(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
