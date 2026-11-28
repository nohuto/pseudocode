/*
 * XREFs of sub_180352C10 @ 0x180352C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180352C10(__int64 a1, _DWORD *a2)
{
  if ( !a2 )
    return 2147500035LL;
  *a2 = *(_DWORD *)(a1 + 84) - *(_DWORD *)(a1 + 76);
  return 0LL;
}
