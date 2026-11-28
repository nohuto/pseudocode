/*
 * XREFs of sub_18042DF00 @ 0x18042DF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18042DF00(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a2 )
  {
    if ( *(_DWORD *)(a2 + 4) == a3 )
      *(_DWORD *)(a2 + 4) = 0;
    if ( *(_DWORD *)(a2 + 24) == a3 )
      *(_DWORD *)(a2 + 24) = 0;
  }
  return 1LL;
}
