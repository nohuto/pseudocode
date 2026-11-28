/*
 * XREFs of ?s_GetScaledSize@CTransportControlsManager@@CA?AUtagSIZE@@AEBU2@0@Z @ 0x1805731DC
 * Callers:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180572CB4 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall CTransportControlsManager::s_GetScaledSize(
        const struct tagSIZE *a1,
        const struct tagSIZE *a2)
{
  signed int cy; // r8d
  __m128i v3; // xmm2
  __m128i v4; // xmm0
  float v5; // xmm2_4
  __int64 v7; // [rsp+8h] [rbp+8h]

  cy = a1->cy;
  if ( a1->cx <= cy )
  {
    v3 = _mm_cvtsi32_si128(a2->cy);
    v4 = _mm_cvtsi32_si128(cy);
  }
  else
  {
    v3 = _mm_cvtsi32_si128(a2->cx);
    v4 = _mm_cvtsi32_si128(a1->cx);
  }
  v5 = _mm_cvtepi32_ps(v3).m128_f32[0] / _mm_cvtepi32_ps(v4).m128_f32[0];
  LODWORD(v7) = (int)(float)((float)a1->cx * v5);
  HIDWORD(v7) = (int)(float)((float)cy * v5);
  return (struct tagSIZE)v7;
}
