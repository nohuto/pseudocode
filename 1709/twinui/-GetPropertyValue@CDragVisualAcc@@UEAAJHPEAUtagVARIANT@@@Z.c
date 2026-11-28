/*
 * XREFs of ?GetPropertyValue@CDragVisualAcc@@UEAAJHPEAUtagVARIANT@@@Z @ 0x18045ED00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180240EFC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z @ 0x18045EB4C (-GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CDragVisualAcc::GetPropertyValue(CDragVisualAcc *this, int propertyId, tagVARIANT *pRetVal)
{
  unsigned int inited; // esi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  IDragVisual *pDragVisual; // rcx
  __int16 v11; // ax
  wchar_t *v13; // rcx
  wchar_t *pszStringData; // rax
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  CDragVisualAcc::AccMode accMode; // eax
  int v20; // ecx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+20h] [rbp-28h] BYREF

  pRetVal->vt = 0;
  inited = 0;
  if ( !this->_pDragVisual )
    return inited;
  if ( propertyId > 30013 )
  {
    v15 = propertyId - 30016;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        pRetVal->iVal = 0;
LABEL_41:
        pRetVal->vt = 11;
        return inited;
      }
      v17 = v16 - 90;
      if ( !v17 )
        goto LABEL_27;
      v18 = v17 - 30;
      if ( v18 )
      {
        if ( v18 != 1 )
          return inited;
        accMode = this->_accMode;
        v20 = 1;
        if ( ((unsigned int)(accMode - 1) > 1 || !this->_fDragStartFired) && this->_initialMode == 6 )
          v20 = 0;
        v11 = -(v20 != 0);
        goto LABEL_40;
      }
    }
    v11 = -1;
    goto LABEL_40;
  }
  if ( propertyId == 30013 )
  {
    v13 = (wchar_t *)pszStatus;
    if ( this->_accMode == SuppressPotential )
    {
      pszStringData = this->_spszPlaceModeText._pszStringData;
      goto LABEL_30;
    }
LABEL_34:
    if ( this->_spszName._pszStringData )
      v13 = this->_spszName._pszStringData;
    return (unsigned int)InitVariantFromString(v13, pRetVal);
  }
  v6 = propertyId - 30001;
  if ( !v6 )
    return (unsigned int)AccessibilityHelpers::GetBoundingRectangle(&this->_rcBounding, pRetVal);
  v7 = v6 - 2;
  if ( !v7 )
  {
    pRetVal->decVal.Lo32 = 50032;
    pRetVal->vt = 3;
    return inited;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
LABEL_27:
    if ( this->_initialMode == 6 && !this->_fDragStartFired )
    {
      pszStringData = this->_spszPlaceModeText._pszStringData;
      v13 = (wchar_t *)pszStatus;
LABEL_30:
      if ( pszStringData )
        v13 = pszStringData;
      return (unsigned int)InitVariantFromString(v13, pRetVal);
    }
    v13 = (wchar_t *)pszStatus;
    goto LABEL_34;
  }
  v9 = v8 - 4;
  if ( !v9 )
  {
    v11 = ((unsigned int)(this->_accMode - 1) > 1) - 1;
LABEL_40:
    pRetVal->iVal = v11;
    goto LABEL_41;
  }
  if ( v9 == 2 )
  {
    memset(&spszAppId, 0, sizeof(spszAppId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    pDragVisual = this->_pDragVisual;
    spszAppId._cchStringData = -1LL;
    spszAppId._cchStringDataCapacity = -1LL;
    inited = pDragVisual->GetAppId(pDragVisual, &spszAppId._pszStringData);
    if ( (inited & 0x80000000) == 0 )
      inited = InitVariantFromString(spszAppId._pszStringData, pRetVal);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  }
  return inited;
}
