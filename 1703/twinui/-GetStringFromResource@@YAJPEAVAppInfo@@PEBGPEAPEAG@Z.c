/*
 * XREFs of ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1803EA7E0
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803EA950 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802E2930 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x1802E2978 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803EA2F8 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x1804EAB54 (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 */

__int64 __fastcall GetStringFromResource(AppInfo *pAppInfo, const wchar_t *pszResourceUri, wchar_t **ppszValue)
{
  int CurrentContextParameters; // edi
  IMrtResourceManager *ptr; // rbx
  unsigned int v8; // edx
  CLauncherSettings *v9; // rcx
  CLauncherSettings *v10; // rcx
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IResourceMap> spResourceMap; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IResourceContext> spDefaultContext; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IMrtResourceManager> spResourceManager; // [rsp+48h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLanguage; // [rsp+50h] [rbp-20h] BYREF
  TILE_THEME_SELECTOR eTheme; // [rsp+A0h] [rbp+30h] BYREF
  TILE_DUI_TEMPLATE tileType; // [rsp+A8h] [rbp+38h] BYREF

  *ppszValue = 0LL;
  memset(&spszLanguage, 0, sizeof(spszLanguage));
  spResourceManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceManager);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLanguage);
  spszLanguage._cchStringData = -1LL;
  spszLanguage._cchStringDataCapacity = -1LL;
  CurrentContextParameters = GetCurrentContextParameters(
                               pAppInfo,
                               &spszLanguage._pszStringData,
                               &spResourceManager.ptr_,
                               0LL,
                               0LL);
  if ( CurrentContextParameters >= 0 )
  {
    spDefaultContext.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDefaultContext);
    ptr = spResourceManager.ptr_;
    CurrentContextParameters = spResourceManager.ptr_->GetDefaultContext(
                                 spResourceManager.ptr_,
                                 &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
                                 (void **)&spDefaultContext);
    if ( CurrentContextParameters >= 0 )
    {
      spResourceMap.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceMap);
      CurrentContextParameters = ptr->GetMainResourceMap(
                                   ptr,
                                   &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                                   (void **)&spResourceMap.ptr_);
      if ( CurrentContextParameters >= 0 )
      {
        scaleFactor = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v9, v8);
        eTheme = (unsigned int)CLauncherSettings::GetTileColorTheme(v10);
        tileType = TILE_IMMERSIVE;
        CurrentContextParameters = MRTUtils::AlignDefaultContextWithTileAttributes(
                                     ptr,
                                     spszLanguage._pszStringData,
                                     &scaleFactor,
                                     &tileType,
                                     &eTheme);
        if ( CurrentContextParameters >= 0 )
          CurrentContextParameters = spResourceMap.ptr_->GetStringForContext(
                                       spResourceMap.ptr_,
                                       spDefaultContext.ptr_,
                                       pszResourceUri,
                                       ppszValue);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceMap);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDefaultContext);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceManager);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLanguage);
  return (unsigned int)CurrentContextParameters;
}
