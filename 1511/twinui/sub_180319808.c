/*
 * XREFs of sub_180319808 @ 0x180319808
 * Callers:
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180319808(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 1362) )
    return 0LL;
  result = 1LL;
  if ( (*(_BYTE *)(a1 + 1380) & 1) == 0 )
    return 0LL;
  return result;
}
