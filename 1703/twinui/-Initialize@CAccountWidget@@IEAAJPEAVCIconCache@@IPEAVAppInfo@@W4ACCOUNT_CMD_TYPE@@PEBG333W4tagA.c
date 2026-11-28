/*
 * XREFs of ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803EA950
 * Callers:
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803EB220 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1803E197C (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1803EA7E0 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803EABA8 (-LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?IsMRTTextResource@MRTUtils@@YA_NPEBG@Z @ 0x1804EAD00 (-IsMRTTextResource@MRTUtils@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CAccountWidget::Initialize(
        CAccountWidget *this,
        CIconCache *pIconCache,
        unsigned int uiIndex,
        AppInfo *pAppInfo,
        ACCOUNT_CMD_TYPE eType,
        wchar_t *pszAccId,
        wchar_t *pszProviderName,
        wchar_t *pszIconFile,
        wchar_t *pszUserName,
        tagACCOUNTSTATE eAccountState,
        ACCOUNT_ACTION eActions)
{
  int StringFromResource; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProviderName; // [rsp+20h] [rbp-38h] BYREF

  if ( !pszProviderName )
    return 2147942487LL;
  if ( MRTUtils::IsMRTTextResource(pszProviderName) )
  {
    memset(&spszProviderName, 0, sizeof(spszProviderName));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderName);
    spszProviderName._cchStringData = -1LL;
    spszProviderName._cchStringDataCapacity = -1LL;
    StringFromResource = GetStringFromResource(pAppInfo, pszProviderName, &spszProviderName._pszStringData);
    if ( StringFromResource >= 0 )
      StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             &this->_spszProviderName,
                             spszProviderName._pszStringData,
                             0xFFFFFFFFFFFFFFFFuLL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProviderName);
  }
  else
  {
    StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           &this->_spszProviderName,
                           pszProviderName,
                           0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( StringFromResource >= 0 )
  {
    StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           &this->_spszUserName,
                           pszUserName,
                           0xFFFFFFFFFFFFFFFFuLL);
    if ( StringFromResource >= 0 )
    {
      StringFromResource = CIconCache::LookupIcon(pIconCache, pAppInfo, pszIconFile, &this->_spIcon._obj);
      if ( StringFromResource >= 0
        || (StringFromResource = CIconCache::LookupIcon(
                                   pIconCache,
                                   pAppInfo,
                                   L".Default_Dark_Icon",
                                   &this->_spIconDark._obj),
            StringFromResource >= 0)
        && (StringFromResource = CIconCache::LookupIcon(
                                   pIconCache,
                                   pAppInfo,
                                   L".Default_Light_Icon",
                                   &this->_spIconLight._obj),
            StringFromResource >= 0) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &this->_spszAccId,
          pszAccId,
          0xFFFFFFFFFFFFFFFFuLL);
        this->_eAccountState = eAccountState;
        this->_eActions = eActions;
        Microsoft::WRL::ComPtr<AppInfo>::operator=(&this->_spAppInfo, pAppInfo);
        this->_eType = eType;
        this->_uiIndex = uiIndex;
      }
    }
  }
  return (unsigned int)StringFromResource;
}
