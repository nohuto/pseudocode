/*
 * XREFs of sub_1805A4C00 @ 0x1805A4C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A4CE4 @ 0x1805A4CE4 (sub_1805A4CE4.c)
 */

__int64 __fastcall sub_1805A4C00(__int64 a1, __int16 a2)
{
  if ( (a2 & 0x200) != 0 && *(_BYTE *)(a1 + 305) )
  {
    sub_1805A4CE4();
    *(_BYTE *)(a1 + 305) = 0;
  }
  if ( (a2 & 0x400) != 0 )
    *(_BYTE *)(a1 + 304) = 0;
  return sub_1805A2980(a1, a2);
}
