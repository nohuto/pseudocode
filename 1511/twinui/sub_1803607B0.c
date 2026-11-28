/*
 * XREFs of sub_1803607B0 @ 0x1803607B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803607B0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // r9d
  unsigned int v4; // r10d
  int v5; // eax

  v3 = 0;
  v4 = 0;
  if ( !a2 || !a3 )
    v4 = -2147024809;
  if ( *(_DWORD *)(a1 + 56) == -1 || *(_DWORD *)(a1 + 60) == -1 )
    v4 = -2147467259;
  if ( a2 )
  {
    v5 = 0;
    if ( *(int *)(a1 + 56) >= 0 )
      v5 = *(_DWORD *)(a1 + 56);
    *a2 = v5;
  }
  if ( a3 )
  {
    if ( *(int *)(a1 + 60) >= 0 )
      v3 = *(_DWORD *)(a1 + 60);
    *a3 = v3;
  }
  return v4;
}
