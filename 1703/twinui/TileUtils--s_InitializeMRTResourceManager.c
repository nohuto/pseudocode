/*
 * XREFs of TileUtils::s_InitializeMRTResourceManager @ 0x1804EA9AC
 * Callers:
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803EA2F8 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x1801877E8 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801A2D04 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BEC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801D5E14 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 */

__int64 __fastcall TileUtils::s_InitializeMRTResourceManager(
        IMrtResourceManager *pResourceManager,
        const CPropertyStoreHelper *propStore)
{
  int v4; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszInstallPath; // [rsp+38h] [rbp-C8h] BYREF
  _tagpropertykey v8; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szPRIFile[264]; // [rsp+70h] [rbp-90h] BYREF

  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  v8 = PKEY_AppUserModel_PackageFullName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  spszPackageFullName._cchStringData = -1LL;
  spszPackageFullName._cchStringDataCapacity = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &propStore->CPropertyStoreHelperBase<IPropertyStore>,
              &v8,
              &spszPackageFullName._pszStringData) < 0
    || !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&spszPackageFullName)
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         &spszPackageFullName,
         L"-",
         0xFFFFFFFFFFFFFFFFuLL) == 2 )
  {
    memset(&spszInstallPath, 0, sizeof(spszInstallPath));
    v8 = PKEY_AppUserModel_PackageInstallPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszInstallPath);
    spszInstallPath._cchStringData = -1LL;
    spszInstallPath._cchStringDataCapacity = -1LL;
    v4 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &propStore->CPropertyStoreHelperBase<IPropertyStore>,
           &v8,
           &spszInstallPath._pszStringData);
    if ( v4 >= 0 )
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             &spszInstallPath,
             szPRIFile,
             0x104uLL);
      if ( v4 >= 0 )
      {
        v4 = PathCchAppend(szPRIFile, 0x104uLL, TileUtils::c_pszResourceFilename);
        if ( v4 >= 0 )
          v4 = pResourceManager->InitializeForFile(pResourceManager, szPRIFile);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszInstallPath);
  }
  else
  {
    v4 = pResourceManager->InitializeForPackage(pResourceManager, spszPackageFullName._pszStringData);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  return (unsigned int)v4;
}
