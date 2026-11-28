/*
 * XREFs of sub_180537B58 @ 0x180537B58
 * Callers:
 *     sub_180537D40 @ 0x180537D40 (sub_180537D40.c)
 *     sub_180538CD0 @ 0x180538CD0 (sub_180538CD0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_180537B58(int *a1, VARIANT *a2)
{
  unsigned int v4; // eax
  double v5; // xmm1_8
  __m128i v6; // xmm0
  int v7; // eax
  DOUBLE prgn[4]; // [rsp+20h] [rbp-38h] BYREF

  VariantInit(a2);
  v4 = a1[2] - *a1;
  v5 = (double)a1[1];
  prgn[0] = (double)*a1;
  v6 = _mm_cvtsi32_si128(v4);
  v7 = a1[3] - a1[1];
  prgn[1] = v5;
  *(_QWORD *)&prgn[2] = *(_OWORD *)&_mm_cvtepi32_pd(v6);
  prgn[3] = (double)v7;
  return InitVariantFromDoubleArray(prgn, 4u, a2);
}
