/*
 * XREFs of ?GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z @ 0x18045EB4C
 * Callers:
 *     ?GetPropertyValue@CDragVisualAcc@@UEAAJHPEAUtagVARIANT@@@Z @ 0x18045ED00 (-GetPropertyValue@CDragVisualAcc@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?UpdateBoundingRect@CDragVisualAcc@@UEAAXXZ @ 0x18045FAD0 (-UpdateBoundingRect@CDragVisualAcc@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

HRESULT __fastcall AccessibilityHelpers::GetBoundingRectangle(const tagRECT *prc, tagVARIANT *pRetVal)
{
  unsigned int v4; // eax
  double top; // xmm1_8
  __m128i v6; // xmm0
  int v7; // eax
  long double rgBoundingRect[4]; // [rsp+20h] [rbp-38h] BYREF

  VariantInit(pRetVal);
  v4 = prc->right - prc->left;
  top = (double)prc->top;
  rgBoundingRect[0] = (double)prc->left;
  v6 = _mm_cvtsi32_si128(v4);
  v7 = prc->bottom - prc->top;
  rgBoundingRect[1] = top;
  *(_QWORD *)&rgBoundingRect[2] = *(_OWORD *)&_mm_cvtepi32_pd(v6);
  rgBoundingRect[3] = (double)v7;
  return InitVariantFromDoubleArray(rgBoundingRect, 4u, pRetVal);
}
