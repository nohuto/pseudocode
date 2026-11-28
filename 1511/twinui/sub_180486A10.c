/*
 * XREFs of sub_180486A10 @ 0x180486A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180486A10(__int64 a1)
{
  __int64 result; // rax
  _DWORD *v2; // rcx

  result = 0LL;
  if ( *(_BYTE *)(a1 + 1424) )
    return 1LL;
  v2 = *(_DWORD **)(a1 + 376);
  if ( *v2 == 3 && !v2[28] )
    return 1LL;
  return result;
}
