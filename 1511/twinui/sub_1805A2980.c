/*
 * XREFs of sub_1805A2980 @ 0x1805A2980
 * Callers:
 *     sub_1805A4C00 @ 0x1805A4C00 (sub_1805A4C00.c)
 * Callees:
 *     sub_1805A2C54 @ 0x1805A2C54 (sub_1805A2C54.c)
 */

__int64 __fastcall sub_1805A2980(__int64 a1, __int16 a2)
{
  __int64 result; // rax

  if ( (a2 & 0x100) != 0 )
  {
    if ( *(_BYTE *)(a1 + 280) )
    {
      result = sub_1805A2C54();
      *(_BYTE *)(a1 + 280) = 0;
    }
  }
  return result;
}
