/*
 * XREFs of ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1804CEC88
 * Callers:
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x180436AA8 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UITileInfoCache@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfoCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804AEFE8 (--$As@UITileInfoCache@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileI.c)
 *     ?GetRawDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CF11C (-GetRawDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1804CF394 (-MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PE.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804CF55C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CA.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1804CF5CC (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetDisplayName(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        ITileManager *tileManagerIn,
        IVisualElementEnumerator *enumerator,
        unsigned __int16 **displayName)
{
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  unsigned int v11; // ebx
  char v12; // al
  ITileInfoCache *ptr; // rbx
  unsigned __int16 *pszStringData; // rax
  ITileInfoCache *v15; // rbx
  HRESULT RawDisplayName; // eax
  unsigned int v17; // edx
  TileDataLayerItemWrappers::TDLTileInfoHelper *v18; // rcx
  VISUAL_ELEMENT_THEME v19; // r8d
  wil::ReportingKind v20; // edx
  bool v21; // cl
  unsigned __int64 v22; // r8
  unsigned int v23; // r9d
  char v24; // al
  HRESULT v25; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appName; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > uncachedAppName; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]
  DWORD pulDeviceFamily; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<ITileInfoCache> cachedInfo; // [rsp+B8h] [rbp+58h] BYREF

  *displayName = 0LL;
  cachedInfo.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfoCache>(
              &this->m_tileInfo,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITileInfoCache> >)&cachedInfo) >= 0 )
  {
    memset(&appName, 0, sizeof(appName));
    wil::Feature<__WilFeatureTraits_Feature_DisableTDLCachingNonMobile>::ReportUsageToService(v9, v8, v10);
    if ( `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked )
    {
      v12 = `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform;
    }
    else
    {
      RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
      `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked = 1;
      v12 = pulDeviceFamily == 4;
      `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform = pulDeviceFamily == 4;
    }
    if ( v12 )
    {
      ptr = cachedInfo.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appName);
      appName._cchStringData = -1LL;
      appName._cchStringDataCapacity = -1LL;
      if ( ptr->get_CachePropertyValueById(ptr, 983227u, &appName._pszStringData) >= 0 )
      {
        pszStringData = appName._pszStringData;
        if ( appName._pszStringData )
          goto LABEL_23;
      }
      v15 = cachedInfo.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appName);
      appName._cchStringData = -1LL;
      appName._cchStringDataCapacity = -1LL;
      v15->get_CachePropertyValueById(v15, 6553604u, &appName._pszStringData);
    }
    pszStringData = appName._pszStringData;
    if ( !appName._pszStringData )
    {
      memset(&uncachedAppName, 0, sizeof(uncachedAppName));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&uncachedAppName);
      uncachedAppName._cchStringData = -1LL;
      uncachedAppName._cchStringDataCapacity = -1LL;
      RawDisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetRawDisplayName(
                         this,
                         &uncachedAppName._pszStringData);
      v11 = RawDisplayName;
      if ( RawDisplayName < 0 )
      {
        v17 = 583;
LABEL_15:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v17,
          "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          RawDisplayName);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&uncachedAppName);
LABEL_24:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appName);
        goto LABEL_25;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appName);
      appName._cchStringData = -1LL;
      appName._cchStringDataCapacity = -1LL;
      RawDisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::MRTResolveText(
                         v18,
                         uncachedAppName._pszStringData,
                         v19,
                         &appName._pszStringData);
      v11 = RawDisplayName;
      if ( RawDisplayName < 0 )
      {
        v17 = 587;
        goto LABEL_15;
      }
      wil::Feature<__WilFeatureTraits_Feature_DisableTDLCachingNonMobile>::ReportUsageToService(v21, v20, v22);
      if ( `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked )
      {
        v24 = `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform;
      }
      else
      {
        RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
        `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked = 1;
        v24 = pulDeviceFamily == 4;
        `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform = pulDeviceFamily == 4;
      }
      if ( v24 )
      {
        v25 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(
                this,
                tileManagerIn,
                enumerator,
                v23,
                appName._pszStringData);
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x250u,
            "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
            v25);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&uncachedAppName);
      pszStringData = appName._pszStringData;
    }
LABEL_23:
    memset(&appName, 0, sizeof(appName));
    v11 = 0;
    *displayName = pszStringData;
    goto LABEL_24;
  }
  v11 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetRawDisplayName(this, displayName);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&cachedInfo);
  return v11;
}
