/*
 * XREFs of sub_1803AE810 @ 0x1803AE810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803AE810(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 416) == 4710 )
    return 3LL;
  if ( *(_DWORD *)(a1 + 416) == 4711 )
    return 4LL;
  result = 2LL;
  if ( *(_DWORD *)(a1 + 416) != 4713 )
  {
    if ( *(_DWORD *)(a1 + 416) == 4714 )
      return 5LL;
    else
      return *(_DWORD *)(a1 + 416) == 4720;
  }
  return result;
}
