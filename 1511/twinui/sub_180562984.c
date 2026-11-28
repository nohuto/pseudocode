/*
 * XREFs of sub_180562984 @ 0x180562984
 * Callers:
 *     sub_18032EC3C @ 0x18032EC3C (sub_18032EC3C.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 *     sub_180355870 @ 0x180355870 (sub_180355870.c)
 *     sub_1805C4E40 @ 0x1805C4E40 (sub_1805C4E40.c)
 *     sub_1805C519C @ 0x1805C519C (sub_1805C519C.c)
 * Callees:
 *     sub_180143290 @ 0x180143290 (sub_180143290.c)
 */

bool __fastcall sub_180562984(__int64 a1, __int64 a2)
{
  int v2; // eax
  signed int SystemMetrics; // edi
  signed int v4; // eax
  __m128i v5; // xmm1
  __m128i v6; // xmm0

  v2 = dword_1807627FC;
  if ( !dword_1807627FC )
  {
    dword_1807627FC = 2;
    if ( sub_180143290(0LL, a2) )
    {
      SystemMetrics = GetSystemMetrics(0);
      v4 = GetSystemMetrics(1);
      if ( SystemMetrics <= v4 )
      {
        v5 = _mm_cvtsi32_si128(v4);
        v6 = _mm_cvtsi32_si128(SystemMetrics);
      }
      else
      {
        v5 = _mm_cvtsi32_si128(SystemMetrics);
        v6 = _mm_cvtsi32_si128(v4);
      }
      v2 = dword_1807627FC;
      if ( (double)(int)abs32((int)(1.333333333333333
                                  - _mm_cvtepi32_pd(v5).m128d_f64[0] / _mm_cvtepi32_pd(v6).m128d_f64[0])) < 0.00001 )
        v2 = 1;
      dword_1807627FC = v2;
    }
    else
    {
      v2 = dword_1807627FC;
    }
  }
  return v2 == 1;
}
