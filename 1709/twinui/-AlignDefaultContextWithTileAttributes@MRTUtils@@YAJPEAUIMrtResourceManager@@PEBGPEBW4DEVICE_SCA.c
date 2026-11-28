/*
 * XREFs of ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x1804AEF04
 * Callers:
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1803B5280 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1804AF1CC (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x18020012C (McTemplateU0zq.c)
 *     s_SetResourceContext @ 0x1804AF3A4 (s_SetResourceContext.c)
 */

__int64 __fastcall MRTUtils::AlignDefaultContextWithTileAttributes(
        _MCGEN_TRACE_CONTEXT *pResourceManager,
        wchar_t *pszLang,
        const DEVICE_SCALE_FACTOR *pscaleFactor,
        const TILE_DUI_TEMPLATE *ptileType,
        TILE_THEME_SELECTOR *peTileTheme)
{
  wchar_t *pszStringData; // rsi
  _MCGEN_TRACE_CONTEXT *v10; // rcx
  int v11; // ebx
  IResourceContext *ptr; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDefaultContextLanguages; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszNewDefaultLanguages; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IResourceContext> spDefaultContext; // [rsp+90h] [rbp+30h] BYREF

  spDefaultContext.ptr_ = 0LL;
  memset(&spszNewDefaultLanguages, 0, sizeof(spszNewDefaultLanguages));
  pszStringData = pszLang;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z(pResourceManager, &CreateMRTResourceContext_Start, pszLang);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDefaultContext);
  v11 = (*(__int64 (__fastcall **)(_MCGEN_TRACE_CONTEXT *, GUID *, Microsoft::WRL::ComPtr<IResourceContext> *))(pResourceManager->RegistrationHandle + 72))(
          pResourceManager,
          &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
          &spDefaultContext);
  if ( v11 >= 0 )
  {
    if ( pszLang )
    {
      ptr = spDefaultContext.ptr_;
      memset(&spszDefaultContextLanguages, 0, sizeof(spszDefaultContextLanguages));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDefaultContextLanguages);
      spszDefaultContextLanguages._cchStringData = -1LL;
      spszDefaultContextLanguages._cchStringDataCapacity = -1LL;
      if ( ptr->GetLanguage(ptr, &spszDefaultContextLanguages._pszStringData) >= 0
        && spszDefaultContextLanguages._pszStringData
        && *spszDefaultContextLanguages._pszStringData
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  &spszNewDefaultLanguages,
                  L"%s;%s",
                  pszLang) >= 0 )
      {
        pszStringData = spszNewDefaultLanguages._pszStringData;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDefaultContextLanguages);
    }
    v11 = s_SetResourceContext(spDefaultContext.ptr_, pszStringData, pscaleFactor, ptileType, peTileTheme);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq(v10, &CreateMRTResourceContext_Stop, pszLang, v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewDefaultLanguages);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDefaultContext);
  return (unsigned int)v11;
}
