/*
 * XREFs of sub_18003B6C0 @ 0x18003B6C0
 * Callers:
 *     sub_18003B580 @ 0x18003B580 (sub_18003B580.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_18003B6C0(_DWORD *a1, _OWORD *a2)
{
  unsigned int v2; // eax
  __m128i v4; // xmm1
  double v5; // xmm0_8
  __m128i v6; // xmm0
  int v7; // eax
  unsigned int v8; // eax
  __m128i v9; // xmm0
  int v10; // eax
  HRESULT inited; // eax
  __int64 v13; // rdx
  VARIANT pvarg; // [rsp+20h] [rbp-69h] BYREF
  VARIANT pvar; // [rsp+38h] [rbp-51h] BYREF
  VARIANT newValue; // [rsp+50h] [rbp-39h] BYREF
  VARIANT oldValue; // [rsp+70h] [rbp-19h] BYREF
  DOUBLE prgn[4]; // [rsp+90h] [rbp+7h] BYREF
  DOUBLE v19[4]; // [rsp+B0h] [rbp+27h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  v2 = a1[22] - a1[20];
  v4 = _mm_cvtsi32_si128(a1[21]);
  v5 = (double)(int)a1[20];
  pvar.vt = 0;
  pvarg.vt = 0;
  prgn[0] = v5;
  v6 = _mm_cvtsi32_si128(v2);
  v7 = a1[23] - a1[21];
  *(_QWORD *)&prgn[1] = *(_OWORD *)&_mm_cvtepi32_pd(v4);
  *(_QWORD *)&prgn[2] = *(_OWORD *)&_mm_cvtepi32_pd(v6);
  prgn[3] = (double)v7;
  *((_OWORD *)a1 + 5) = *a2;
  v8 = a1[22] - a1[20];
  *(double *)v4.m128i_i64 = (double)(int)a1[20];
  v19[1] = (double)(int)a1[21];
  v9 = _mm_cvtsi32_si128(v8);
  v10 = a1[23] - a1[21];
  v19[0] = *(DOUBLE *)v4.m128i_i64;
  *(_QWORD *)&v19[2] = *(_OWORD *)&_mm_cvtepi32_pd(v9);
  v19[3] = (double)v10;
  inited = InitVariantFromDoubleArray(prgn, 4u, &pvar);
  if ( inited < 0 )
  {
    v13 = 327LL;
LABEL_7:
    sub_180145174(retaddr, v13, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", (unsigned int)inited);
    goto LABEL_4;
  }
  inited = InitVariantFromDoubleArray(v19, 4u, &pvarg);
  if ( inited < 0 )
  {
    v13 = 328LL;
    goto LABEL_7;
  }
  newValue = pvarg;
  oldValue = pvar;
  UiaRaiseAutomationPropertyChangedEvent((IRawElementProviderSimple *)a1 - 3, 30001, &oldValue, &newValue);
LABEL_4:
  VariantClear(&pvarg);
  return VariantClear(&pvar);
}
