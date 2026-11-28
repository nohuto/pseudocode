/*
 * XREFs of ?ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z @ 0x1803584C0
 * Callers:
 *     ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800EB720 (-GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetTitle@CFONProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180358540 (-GetTitle@CFONProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

HRESULT __fastcall CFontProps::ConcatenateStringArray(BYTE *a1, LONG a2, struct tagPROPVARIANT *a3)
{
  HRESULT result; // eax
  PROPVARIANT v5; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&v5.decVal.scale = 0uLL;
  v5.lVal = a2;
  v5.vt = 4127;
  v5.bstrblobVal.pData = a1;
  result = PropVariantToStringAlloc(&v5, &a3->bstrVal);
  if ( result >= 0 )
    a3->vt = 31;
  return result;
}
