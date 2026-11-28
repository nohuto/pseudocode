/*
 * XREFs of sub_18029D964 @ 0x18029D964
 * Callers:
 *     sub_18029D750 @ 0x18029D750 (sub_18029D750.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18029D964(__int64 a1, int a2, int *a3)
{
  float v3; // xmm3_4
  float v4; // xmm1_4
  int v5; // ecx

  v3 = *(float *)(a1 + 344);
  v4 = *(float *)(a1 + 336);
  v5 = (int)(float)((float)((float)(v3 - (float)a2) * 0.5) + v4);
  if ( v5 < *a3 )
    return (unsigned int)(int)v4;
  if ( v5 + a2 > a3[2] )
  {
    v4 = (float)(v4 + v3) - (float)a2;
    return (unsigned int)(int)v4;
  }
  return (unsigned int)v5;
}
