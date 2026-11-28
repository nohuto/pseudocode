/*
 * XREFs of sub_1803770D0 @ 0x1803770D0
 * Callers:
 *     sub_1803823BC @ 0x1803823BC (sub_1803823BC.c)
 *     sub_1803824A0 @ 0x1803824A0 (sub_1803824A0.c)
 *     sub_180384164 @ 0x180384164 (sub_180384164.c)
 *     sub_180392C70 @ 0x180392C70 (sub_180392C70.c)
 *     sub_180393224 @ 0x180393224 (sub_180393224.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803770D0(char a1)
{
  __int64 result; // rax

  result = (a1 & 2) != 0;
  if ( (a1 & 4) != 0 )
    return (unsigned int)result | 2;
  return result;
}
