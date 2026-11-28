/*
 * XREFs of sub_1803B72CC @ 0x1803B72CC
 * Callers:
 *     sub_1803B6AA0 @ 0x1803B6AA0 (sub_1803B6AA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B72CC(int a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*(_BYTE *)(a2 + 8) & 4) != 0 )
    return 4LL;
  if ( a1 == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) == 2 )
      return 1LL;
    if ( *(_DWORD *)(a2 + 24) == 3 )
      return 4LL;
  }
  else if ( a1 == 4 )
  {
    return 2LL;
  }
  return result;
}
