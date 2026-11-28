/*
 * XREFs of ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494
 * Callers:
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800CD050 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801F0C90 (-GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801FEF50 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1802038B4 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 *     ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x180207EFC (-SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2P.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x180208250 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180208748 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1803DAAB4 (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 *     ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803DBEBC (-_GetDataFormatsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803DC17C (-_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Window.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x1803DD144 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 *     ?_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z @ 0x1804686A0 (-_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z.c)
 *     ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z @ 0x1804771D4 (-IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImm.c)
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x180485EE0 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x180486F60 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x18048747C (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18048768C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x180487C58 (-_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18048A4B8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___ @ 0x180061490 (Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short___--_Initializ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800CD23C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800CD580 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        const wchar_t *pszFormat,
        ...)
{
  int v3; // eax
  wchar_t *pszStringData; // rbp
  int v5; // esi
  unsigned __int64 cchStringData; // rbx
  unsigned __int64 v7; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszSrc[3]; // [rsp+20h] [rbp-48h] BYREF
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, pszFormat);
  if ( !this->_pszStringData || !*this->_pszStringData )
    return (unsigned int)Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___(
                           this,
                           pszFormat,
                           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >::InitializeFormat::__l2::<lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe> *)va);
  memset(pszSrc, 0, 24);
  v3 = Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___(
         pszSrc,
         pszFormat,
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >::InitializeFormat::__l2::<lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe> *)va);
  pszStringData = pszSrc[0]._pszStringData;
  v5 = v3;
  if ( v3 < 0 )
    goto LABEL_12;
  cchStringData = pszSrc[0]._cchStringData;
  v7 = -1LL;
  if ( pszSrc[0]._cchStringData == -1LL )
  {
    if ( pszSrc[0]._pszStringData )
    {
      cchStringData = -1LL;
      do
        ++cchStringData;
      while ( pszSrc[0]._pszStringData[cchStringData] );
    }
    else
    {
      cchStringData = 0LL;
    }
  }
  v5 = 0;
  if ( pszSrc[0]._pszStringData )
  {
    if ( this->_cchStringData == -1LL )
    {
      if ( this->_pszStringData )
      {
        do
          ++v7;
        while ( this->_pszStringData[v7] );
      }
      else
      {
        v7 = 0LL;
      }
      this->_cchStringData = v7;
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           this,
           cchStringData + this->_cchStringData);
    if ( v5 >= 0 )
    {
      StringCchCopyNW(&this->_pszStringData[this->_cchStringData], cchStringData + 1, pszStringData, cchStringData);
      this->_cchStringData += cchStringData;
    }
LABEL_12:
    if ( pszStringData )
      CoTaskMemFree(pszStringData);
  }
  return (unsigned int)v5;
}
