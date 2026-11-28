/*
 * XREFs of ?GetPropertyValue@CDragVisualAcc@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1804986C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18025DEAC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z @ 0x18049839C (-GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CDragVisualAcc::GetPropertyValue(CDragVisualAcc *this, int propertyId, tagVARIANT *pRetVal)
{
  unsigned int inited; // esi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  IDragVisual *pDragVisual; // rcx
  bool v11; // cf
  __int16 v12; // ax
  bool v14; // zf
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  wchar_t *pszStringData; // rax
  wchar_t *v20; // rcx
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
        if ( ((unsigned int)(this->_accMode - 1) > 1 || !this->_fDragStartFired) && this->_initialMode == 6 )
          v18 = 0;
        v11 = v18 != 0;
        goto LABEL_13;
      }
    }
    pRetVal->vt = 11;
    v12 = -1;
    goto LABEL_39;
  }
  if ( propertyId == 30013 )
  {
    v14 = this->_accMode == SuppressPotential;
    goto LABEL_29;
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
    if ( this->_initialMode != 6 )
      goto LABEL_33;
    v14 = !this->_fDragStartFired;
LABEL_29:
    if ( v14 )
    {
      pszStringData = this->_spszPlaceModeText._pszStringData;
      v20 = (wchar_t *)pszStatus;
      if ( pszStringData )
        v20 = pszStringData;
      return (unsigned int)InitVariantFromString(v20, pRetVal);
    }
LABEL_33:
    v20 = (wchar_t *)pszStatus;
    if ( this->_spszName._pszStringData )
      v20 = this->_spszName._pszStringData;
    return (unsigned int)InitVariantFromString(v20, pRetVal);
  }
  v9 = v8 - 4;
  if ( !v9 )
  {
    v11 = (unsigned int)(this->_accMode - 1) <= 1;
LABEL_13:
    pRetVal->vt = 11;
    v12 = -v11;
LABEL_39:
    pRetVal->iVal = v12;
    return inited;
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
