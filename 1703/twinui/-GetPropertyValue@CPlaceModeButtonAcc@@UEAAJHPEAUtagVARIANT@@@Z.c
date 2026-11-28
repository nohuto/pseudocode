/*
 * XREFs of ?GetPropertyValue@CPlaceModeButtonAcc@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180498890
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18025DEAC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CPlaceModeButtonAcc::GetPropertyValue(
        CPlaceModeButtonAcc *this,
        int propertyId,
        tagVARIANT *pRetVal)
{
  unsigned int inited; // edi
  __int64 v6; // r8
  const wchar_t *v7; // rcx
  wchar_t *pszStringData; // rcx
  unsigned int v10; // eax
  double top; // xmm1_8
  __m128i v12; // xmm0
  int v13; // eax
  long double rgBoundingRect[4]; // [rsp+20h] [rbp-38h] BYREF

  inited = 0;
  pRetVal->vt = 0;
  if ( !this->_fEnabled )
    return inited;
  switch ( propertyId )
  {
    case 30001:
      v10 = this->_rc.right - this->_rc.left;
      top = (double)this->_rc.top;
      rgBoundingRect[0] = (double)this->_rc.left;
      v12 = _mm_cvtsi32_si128(v10);
      v13 = this->_rc.bottom - this->_rc.top;
      rgBoundingRect[1] = top;
      *(_QWORD *)&rgBoundingRect[2] = *(_OWORD *)&_mm_cvtepi32_pd(v12);
      rgBoundingRect[3] = (double)v13;
      return (unsigned int)InitVariantFromDoubleArray(rgBoundingRect, 4u, pRetVal);
    case 30003:
      pRetVal->decVal.Lo32 = 50000;
      pRetVal->vt = 3;
      return inited;
    case 30005:
      pszStringData = (wchar_t *)pszStatus;
      if ( this->_spszName._pszStringData )
        pszStringData = this->_spszName._pszStringData;
      return (unsigned int)InitVariantFromString(pszStringData, pRetVal);
  }
  if ( propertyId > 30008 )
  {
    if ( propertyId <= 30010 )
    {
LABEL_11:
      pRetVal->vt = 11;
      pRetVal->iVal = -1;
      return inited;
    }
    switch ( propertyId )
    {
      case 30011:
        v6 = this->_iItem + 1;
        memset(rgBoundingRect, 0, 24);
        inited = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)rgBoundingRect,
                   L"PlaceModeButton %d",
                   v6);
        if ( (inited & 0x80000000) == 0 )
        {
          v7 = pszStatus;
          if ( *(_QWORD *)&rgBoundingRect[0] )
            v7 = *(const wchar_t **)&rgBoundingRect[0];
          inited = InitVariantFromString(v7, pRetVal);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)rgBoundingRect);
        break;
      case 30016:
        goto LABEL_11;
      case 30017:
        pRetVal->iVal = 0;
        pRetVal->vt = 11;
        return inited;
      case 30031:
        goto LABEL_11;
    }
  }
  return inited;
}
