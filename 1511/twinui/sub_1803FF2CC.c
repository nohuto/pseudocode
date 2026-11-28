/*
 * XREFs of sub_1803FF2CC @ 0x1803FF2CC
 * Callers:
 *     sub_1803FF960 @ 0x1803FF960 (sub_1803FF960.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1803FF2CC(__int64 a1, _DWORD *a2)
{
  float v3; // xmm3_4
  float v4; // xmm4_4
  float v5; // xmm5_4
  int v6; // eax
  int v7; // eax
  int v8; // r8d
  int v9; // edx
  float v10; // xmm0_4
  float v11; // xmm1_4

  v3 = 1.0;
  v4 = (float)*(int *)(a1 + 56);
  v5 = (float)*(int *)(a1 + 60);
  if ( (float)(v4 / v5) < (float)((float)*(int *)(a1 + 64) / (float)*(int *)(a1 + 68)) )
  {
    v7 = (int)((double)*(int *)(a1 + 68) * *(double *)(a1 + 80));
    if ( v7 < *(_DWORD *)(a1 + 60) )
      v3 = (float)v7 / v5;
  }
  else
  {
    v6 = (int)((double)*(int *)(a1 + 64) * *(double *)(a1 + 80));
    if ( v6 < *(_DWORD *)(a1 + 56) )
      v3 = (float)v6 / v4;
  }
  v8 = (int)(float)((float)(int)*(_QWORD *)(a1 + 56) * v3);
  v9 = (int)(float)((float)(int)HIDWORD(*(_QWORD *)(a1 + 56)) * v3);
  v10 = (float)(int)*(_QWORD *)(a1 + 48) * v3;
  v11 = (float)(int)HIDWORD(*(_QWORD *)(a1 + 48)) * v3;
  *a2 = -(int)v10;
  a2[2] = v8 - (int)v10;
  a2[1] = -(int)v11;
  a2[3] = v9 - (int)v11;
  return a2;
}
