/*
 * XREFs of sub_1803D58FC @ 0x1803D58FC
 * Callers:
 *     sub_1803DE149 @ 0x1803DE149 (sub_1803DE149.c)
 * Callees:
 *     sub_1803D6410 @ 0x1803D6410 (sub_1803D6410.c)
 */

__int64 __fastcall sub_1803D58FC(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return sub_1803D6410();
  }
  return result;
}
