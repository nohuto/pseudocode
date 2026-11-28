/*
 * XREFs of sub_180111418 @ 0x180111418
 * Callers:
 *     sub_180112150 @ 0x180112150 (sub_180112150.c)
 *     sub_180518E04 @ 0x180518E04 (sub_180518E04.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180111418(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 648) )
    return 0LL;
  result = 1LL;
  if ( *(_DWORD *)(a1 + 160) != 1 )
    return 0LL;
  return result;
}
