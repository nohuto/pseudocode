/*
 * XREFs of ?_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1803EFC30
 * Callers:
 *     ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1803EFA28 (-GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800F2590 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1803EA9CC (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     TileCombinePath @ 0x1803EFFBC (TileCombinePath.c)
 *     ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z @ 0x1803F0DA8 (-InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1803F1278 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1805B2F10 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall _GetAppxSmallLogo(
        struct IPropertyStore *a1,
        const struct CPropertyStoreHelper *a2,
        const WCHAR *a3,
        enum DEVICE_SCALE_FACTOR *a4,
        unsigned __int16 **a5)
{
  unsigned __int16 **v5; // rsi
  HRESULT Instance; // ebx
  struct IPropertyStore *v11; // r8
  CDefaultUILangugageCache *v12; // rcx
  int v13; // eax
  bool *v15; // [rsp+50h] [rbp-69h]
  __int128 v16; // [rsp+58h] [rbp-61h] BYREF
  __int64 v17; // [rsp+68h] [rbp-51h]
  TileUtils *ppv; // [rsp+78h] [rbp-41h] BYREF
  enum DEVICE_SCALE_FACTOR v19[2]; // [rsp+80h] [rbp-39h] BYREF
  LPWSTR ppwsz; // [rsp+88h] [rbp-31h] BYREF
  __int64 v21; // [rsp+90h] [rbp-29h]
  __int64 v22; // [rsp+98h] [rbp-21h]
  LPCWSTR pszPrefix; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-11h]
  __int64 v25; // [rsp+B0h] [rbp-9h]
  struct IMrtResourceManager *v26; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+7h]
  __int64 v28; // [rsp+C8h] [rbp+Fh]
  enum TILE_THEME_SELECTOR *v29; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v30; // [rsp+D8h] [rbp+1Fh]
  __int64 v31; // [rsp+E0h] [rbp+27h]

  v5 = a5;
  pszPrefix = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  *a5 = 0LL;
  LODWORD(v17) = 15;
  v16 = PKEY_AppUserModel_PackageInstallPath;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPrefix);
  v24 = -1LL;
  v25 = -1LL;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, &v16, (unsigned __int16 **)&pszPrefix);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
               0LL,
               1u,
               &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    TileUtils::InitializeMRTResourceManager(ppv, (struct IMrtResourceManager *)a1, v11);
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    Instance = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v12, (unsigned __int16 **)&v29);
    if ( Instance >= 0 )
    {
      v19[1] = 2;
      v16 = PKEY_AppUserModel_PackageFullName;
      v19[0] = DEVICE_SCALE_FACTOR_INVALID;
      ppwsz = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      LODWORD(v17) = 21;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, &v16, (unsigned __int16 **)&v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
      v21 = -1LL;
      v22 = -1LL;
      Instance = MRTUtils::ProcessMRTFilePath(
                   ppv,
                   v26,
                   (const unsigned __int16 *)a4,
                   &v19[1],
                   (unsigned __int16 **)v19,
                   v29,
                   a3,
                   &ppwsz,
                   (unsigned __int16 **)&a5,
                   v15);
      if ( Instance >= 0 )
      {
        v16 = 0uLL;
        v17 = 0LL;
        if ( (_BYTE)a5 )
        {
          v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (__int64)&v16,
                  &ppwsz);
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
          *((_QWORD *)&v16 + 1) = -1LL;
          v17 = -1LL;
          v13 = TileCombinePath(pszPrefix, (unsigned __int16 *)ppwsz);
        }
        Instance = v13;
        if ( v13 >= 0 )
        {
          *v5 = (unsigned __int16 *)v16;
          v16 = 0uLL;
          v17 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPrefix);
  return (unsigned int)Instance;
}
