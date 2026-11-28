/*
 * XREFs of sub_18005F348 @ 0x18005F348
 * Callers:
 *     sub_18005EB9C @ 0x18005EB9C (sub_18005EB9C.c)
 *     sub_18005F99C @ 0x18005F99C (sub_18005F99C.c)
 *     sub_1803FB5E4 @ 0x1803FB5E4 (sub_1803FB5E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005F348(double *a1, __int64 a2, _DWORD *a3)
{
  int v3; // eax
  double v4; // xmm3_8
  double v5; // xmm0_8
  double v6; // xmm1_8
  double v7; // xmm2_8
  double v8; // xmm1_8
  double v9; // xmm0_8
  int v10; // eax
  __m128i v11; // xmm0

  v3 = a3[2] - *a3;
  *(_OWORD *)a2 = *(_OWORD *)a3;
  v4 = (double)v3 * a1[1];
  v5 = (double)*(int *)(a2 + 4);
  *(_DWORD *)a2 = (int)((double)v3 * *a1 + (double)*(int *)a2);
  v6 = (double)(a3[3] - a3[1]);
  v7 = v6 * a1[3];
  v8 = v6 * a1[2] + v5;
  v9 = (double)*(int *)(a2 + 8);
  *(_DWORD *)(a2 + 4) = (int)v8;
  v10 = (int)(v9 - v4);
  v11 = _mm_cvtsi32_si128(*(_DWORD *)(a2 + 12));
  *(_DWORD *)(a2 + 8) = v10;
  *(_DWORD *)(a2 + 12) = (int)(_mm_cvtepi32_pd(v11).m128d_f64[0] - v7);
  return a2;
}
