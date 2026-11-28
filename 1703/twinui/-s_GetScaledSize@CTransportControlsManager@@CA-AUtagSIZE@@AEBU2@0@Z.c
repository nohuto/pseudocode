/*
 * XREFs of ?s_GetScaledSize@CTransportControlsManager@@CA?AUtagSIZE@@AEBU2@0@Z @ 0x1804A76E4
 * Callers:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x1804A71E8 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     <none>
 */

tagSIZE __fastcall CTransportControlsManager::s_GetScaledSize(const tagSIZE *sizeOriginal, const tagSIZE *sizeDesired)
{
  signed int cy; // r8d
  __m128i v3; // xmm2
  __m128i v4; // xmm0
  float v5; // xmm2_4
  tagSIZE sizeRet; // [rsp+8h] [rbp+8h]

  cy = sizeOriginal->cy;
  if ( sizeOriginal->cx <= cy )
  {
    v3 = _mm_cvtsi32_si128(sizeDesired->cy);
    v4 = _mm_cvtsi32_si128(cy);
  }
  else
  {
    v3 = _mm_cvtsi32_si128(sizeDesired->cx);
    v4 = _mm_cvtsi32_si128(sizeOriginal->cx);
  }
  v5 = _mm_cvtepi32_ps(v3).m128_f32[0] / _mm_cvtepi32_ps(v4).m128_f32[0];
  sizeRet.cx = (int)(float)((float)sizeOriginal->cx * v5);
  sizeRet.cy = (int)(float)((float)cy * v5);
  return sizeRet;
}
