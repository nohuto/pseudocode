/*
 * XREFs of sub_1805A4C90 @ 0x1805A4C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A4C90(_BYTE *a1, __int16 a2)
{
  if ( (a2 & 0x200) != 0 )
    a1[305] = 1;
  if ( (a2 & 0x400) != 0 )
    a1[304] = 1;
  return sub_1805A29E0(a1, a2);
}
