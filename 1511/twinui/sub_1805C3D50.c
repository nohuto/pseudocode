/*
 * XREFs of sub_1805C3D50 @ 0x1805C3D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C3D50(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int *v3; // r9
  int v4; // eax
  int v5; // r9d
  int *v6; // rcx

  v3 = *(int **)(a1 + 72);
  v4 = 0;
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0;
  *a2 = v5;
  v6 = *(int **)(a1 + 80);
  if ( v6 )
    v4 = *v6;
  *a3 = v4;
  return 0LL;
}
