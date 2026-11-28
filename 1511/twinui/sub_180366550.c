/*
 * XREFs of sub_180366550 @ 0x180366550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180366550(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // r9d
  unsigned int v4; // r10d
  int v5; // eax

  v3 = 0;
  v4 = 0;
  if ( !a2 || !a3 )
    v4 = -2147024809;
  if ( *(_DWORD *)(a1 + 32) == -1 || *(_DWORD *)(a1 + 36) == -1 )
    v4 = -2147467259;
  if ( a2 )
  {
    v5 = 0;
    if ( *(int *)(a1 + 32) > 0 )
      v5 = *(_DWORD *)(a1 + 32);
    *a2 = v5;
  }
  if ( a3 )
  {
    if ( *(int *)(a1 + 36) > 0 )
      v3 = *(_DWORD *)(a1 + 36);
    *a3 = v3;
  }
  return v4;
}
