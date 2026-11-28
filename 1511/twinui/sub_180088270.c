/*
 * XREFs of sub_180088270 @ 0x180088270
 * Callers:
 *     sub_18008AD24 @ 0x18008AD24 (sub_18008AD24.c)
 *     sub_18008BF38 @ 0x18008BF38 (sub_18008BF38.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180088270(__int64 a1, int a2)
{
  double v3; // xmm1_8
  double v4; // xmm3_8
  int v5; // edx
  int v6; // ecx
  int v7; // r8d

  v3 = (double)*(int *)(a1 + 64) / (double)*(int *)(a1 + 68) * *(double *)(a1 + 48);
  v4 = (double)(a2 - *(_DWORD *)(a1 + 32));
  if ( (double)*(int *)(a1 + 56) / (double)*(int *)(a1 + 60) <= v3 )
    v3 = (double)*(int *)(a1 + 56) / (double)*(int *)(a1 + 60);
  v5 = *(_DWORD *)(a1 + 56);
  v6 = (int)(v3 * v4);
  if ( v6 >= v5 )
    v7 = v5;
  else
    v7 = (int)(v3 * v4);
  if ( v7 <= *(_DWORD *)(a1 + 36) )
  {
    v6 = *(_DWORD *)(a1 + 36);
    return (unsigned int)(v6 + *(_DWORD *)(a1 + 40));
  }
  if ( v6 < v5 )
    return (unsigned int)(v6 + *(_DWORD *)(a1 + 40));
  return (unsigned int)(v5 + *(_DWORD *)(a1 + 40));
}
