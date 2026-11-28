/*
 * XREFs of sub_180385900 @ 0x180385900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803864B4 @ 0x1803864B4 (sub_1803864B4.c)
 *     sub_180389614 @ 0x180389614 (sub_180389614.c)
 */

__int64 __fastcall sub_180385900(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 353) )
    return sub_180389614(a1 + 24, a2);
  result = sub_1803864B4();
  if ( (int)result >= 0 )
    return sub_180389614(a1 + 24, a2);
  return result;
}
