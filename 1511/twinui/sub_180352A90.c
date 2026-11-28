/*
 * XREFs of sub_180352A90 @ 0x180352A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180352A90(__int64 a1, _DWORD *a2)
{
  if ( !a2 )
    return 2147500035LL;
  *a2 = *(_DWORD *)(a1 + 80) - *(_DWORD *)(a1 + 72);
  return 0LL;
}
