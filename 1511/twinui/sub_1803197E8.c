/*
 * XREFs of sub_1803197E8 @ 0x1803197E8
 * Callers:
 *     sub_1803124F0 @ 0x1803124F0 (sub_1803124F0.c)
 *     sub_18031DF88 @ 0x18031DF88 (sub_18031DF88.c)
 *     sub_18031FE78 @ 0x18031FE78 (sub_18031FE78.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803197E8(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 1362) )
    return 0LL;
  result = 1LL;
  if ( (*(_BYTE *)(a1 + 1376) & 1) == 0 )
    return 0LL;
  return result;
}
