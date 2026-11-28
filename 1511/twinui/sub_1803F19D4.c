/*
 * XREFs of sub_1803F19D4 @ 0x1803F19D4
 * Callers:
 *     sub_1803F1AC0 @ 0x1803F1AC0 (sub_1803F1AC0.c)
 * Callees:
 *     <none>
 */

__m128 __fastcall sub_1803F19D4(__int64 a1, __int64 a2)
{
  double v2; // xmm2_8
  __m128d v3; // xmm0

  v2 = *(float *)(a2 + 20);
  if ( v2 >= 1.0 )
    v2 = 1.0;
  v3 = (__m128d)0x3FF0000000000000uLL;
  v3.m128d_f64[0] = (1.0 - v2) * (1.0 - *(double *)(a1 + 448)) + *(double *)(a1 + 448);
  return _mm_cvtpd_ps(v3);
}
