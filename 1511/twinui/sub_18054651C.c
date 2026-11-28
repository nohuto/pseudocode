/*
 * XREFs of sub_18054651C @ 0x18054651C
 * Callers:
 *     sub_180546048 @ 0x180546048 (sub_180546048.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18054651C(unsigned int *a1, unsigned int *a2)
{
  signed int v2; // r8d
  __m128i v3; // xmm2
  __m128i v4; // xmm0
  float v5; // xmm2_4
  __int64 v7; // [rsp+8h] [rbp+8h]

  v2 = a1[1];
  if ( (int)*a1 <= v2 )
  {
    v3 = _mm_cvtsi32_si128(a2[1]);
    v4 = _mm_cvtsi32_si128(v2);
  }
  else
  {
    v3 = _mm_cvtsi32_si128(*a2);
    v4 = _mm_cvtsi32_si128(*a1);
  }
  v5 = _mm_cvtepi32_ps(v3).m128_f32[0] / _mm_cvtepi32_ps(v4).m128_f32[0];
  LODWORD(v7) = (int)(float)((float)(int)*a1 * v5);
  HIDWORD(v7) = (int)(float)((float)v2 * v5);
  return v7;
}
