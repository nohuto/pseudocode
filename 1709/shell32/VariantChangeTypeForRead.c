/*
 * XREFs of VariantChangeTypeForRead @ 0x180454E8C
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180452A90 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall VariantChangeTypeForRead(VARIANTARG *pvargDest, VARTYPE a2)
{
  unsigned int v2; // ebx
  const VARIANTARG *p_pszString; // r14
  IRecordInfo *pRecInfo; // xmm1_8
  __int16 v7; // ax
  const WCHAR *bstrVal; // rcx
  const WCHAR *v9; // rcx
  VARIANTARG pszString; // [rsp+20h] [rbp-40h] BYREF
  __int16 v12; // [rsp+38h] [rbp-28h] BYREF
  int piRet[4]; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  if ( pvargDest->vt != a2 && a2 )
  {
    p_pszString = &pszString;
    pRecInfo = pvargDest->pRecInfo;
    v7 = _mm_cvtsi128_si32(*(__m128i *)&pvargDest->vt);
    *(_OWORD *)&pszString.vt = *(_OWORD *)&pvargDest->vt;
    pszString.pRecInfo = pRecInfo;
    if ( v7 != 8 || a2 < 2u )
      goto LABEL_20;
    if ( a2 > 3u && a2 != 16 )
    {
      if ( a2 <= 0x10u )
        goto LABEL_20;
      if ( a2 <= 0x13u )
      {
LABEL_11:
        bstrVal = &pszStart;
        if ( pszString.llVal )
          bstrVal = pszString.bstrVal;
        if ( !StrToIntExW(bstrVal, 1, piRet) )
          goto LABEL_20;
        v12 = 23;
        goto LABEL_19;
      }
      if ( a2 != 22 )
      {
        if ( a2 == 23 )
          goto LABEL_11;
LABEL_20:
        *(_QWORD *)&pvargDest->vt = 0LL;
        pvargDest->llVal = 0LL;
        pvargDest->pRecInfo = 0LL;
        v2 = VariantChangeType(pvargDest, p_pszString, 0, a2);
        VariantClear(&pszString);
        return v2;
      }
    }
    v9 = &pszStart;
    if ( pszString.llVal )
      v9 = pszString.bstrVal;
    if ( !StrToIntExW(v9, 1, piRet) )
      goto LABEL_20;
    v12 = 22;
LABEL_19:
    p_pszString = (const VARIANTARG *)&v12;
    goto LABEL_20;
  }
  return v2;
}
