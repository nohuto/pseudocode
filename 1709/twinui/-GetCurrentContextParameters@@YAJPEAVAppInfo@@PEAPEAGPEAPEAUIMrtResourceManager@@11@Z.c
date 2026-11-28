/*
 * XREFs of ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803B4D98
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803B4A20 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1803B5280 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800CD23C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1802C0B60 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18048F29C (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x1804AED40 (TileUtils--s_InitializeMRTResourceManager.c)
 */

__int64 __fastcall GetCurrentContextParameters(
        AppInfo *pAppInfo,
        wchar_t **ppszLanguage,
        IMrtResourceManager **ppIMrtResourceManager,
        wchar_t **ppszPackageFullName,
        wchar_t **ppszPackageInstallPath)
{
  wchar_t **v7; // r14
  unsigned __int64 cchStringData; // r15
  CDefaultUILangugageCache *v9; // rcx
  int CachedDefaultUILanguage; // edi
  HANDLE v11; // rsi
  LONG PackageId; // eax
  unsigned int v13; // edx
  void *v14; // rcx
  Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *m_ptr; // rbx
  LONG v16; // eax
  LONG PackagePath; // eax
  int v18; // eax
  LONG v19; // eax
  HRESULT Instance; // eax
  wchar_t *v21; // r13
  Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *v22; // rbx
  unsigned __int8 *obj; // rdi
  wchar_t *v24; // rax
  unsigned __int8 *v25; // rax
  CCoTaskMemPtr<unsigned char> spbPackageId; // [rsp+38h] [rbp-61h] BYREF
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> dwProcessId; // [rsp+40h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+48h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLanguage; // [rsp+60h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackagePath; // [rsp+78h] [rbp-21h] BYREF
  CPropertyStoreHelper propStore; // [rsp+90h] [rbp-9h]
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> v33; // [rsp+98h] [rbp-1h] BYREF
  EventRegistrationToken v34; // [rsp+A0h] [rbp+7h] BYREF
  unsigned __int64 v35; // [rsp+A8h] [rbp+Fh]
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+110h] [rbp+77h] BYREF

  *ppszLanguage = 0LL;
  *ppIMrtResourceManager = 0LL;
  if ( ppszPackageFullName )
    *ppszPackageFullName = 0LL;
  v7 = ppszPackageInstallPath;
  if ( ppszPackageInstallPath )
    *ppszPackageInstallPath = 0LL;
  cchStringData = 0LL;
  memset(&spszPackagePath, 0, sizeof(spszPackagePath));
  spszPackageFullName._cchStringData = 0LL;
  spszPackageFullName._cchStringDataCapacity = 0LL;
  memset(&spszLanguage, 0, sizeof(spszLanguage));
  propStore._pStore = 0LL;
  spbPackageId._obj = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszLanguage._cchStringData);
  spszLanguage._cchStringDataCapacity = -1LL;
  spszPackagePath._pszStringData = (wchar_t *)-1LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(
                              v9,
                              (wchar_t **)&spszLanguage._cchStringData);
  if ( CachedDefaultUILanguage >= 0 )
  {
    GetWindowThreadProcessId(pAppInfo->_hWndSource, (LPDWORD)&spszPackageFullName);
    v11 = OpenProcess(0x1000u, 0, (DWORD)spszPackageFullName._pszStringData);
    if ( v11 || (CachedDefaultUILanguage = ResultFromKnownLastError(), CachedDefaultUILanguage >= 0) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFullName._cchStringData);
      spszPackageFullName._cchStringDataCapacity = -1LL;
      spszLanguage._pszStringData = (wchar_t *)-1LL;
      CachedDefaultUILanguage = CallerIdentity::GetPackageFullNameFromProcess(
                                  v11,
                                  (wchar_t **)&spszPackageFullName._cchStringData);
      if ( CachedDefaultUILanguage >= 0 )
      {
        LODWORD(ppszPackageInstallPath) = 0;
        PackageId = GetPackageId(v11, (UINT32 *)&ppszPackageInstallPath, 0LL);
        CachedDefaultUILanguage = PackageId;
        if ( PackageId > 0 )
          CachedDefaultUILanguage = (unsigned __int16)PackageId | 0x80070000;
        if ( CachedDefaultUILanguage != -2147024774 )
          goto LABEL_25;
        if ( (_DWORD)ppszPackageInstallPath )
        {
          Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&dwProcessId);
          CachedDefaultUILanguage = CTCoAllocPolicy::Alloc(v14, 1, v13, (void **)&dwProcessId.m_ptr);
          if ( CachedDefaultUILanguage >= 0 )
          {
            m_ptr = dwProcessId.m_ptr;
            v16 = GetPackageId(v11, (UINT32 *)&ppszPackageInstallPath, (BYTE *)dwProcessId.m_ptr);
            CachedDefaultUILanguage = v16;
            if ( v16 > 0 )
              CachedDefaultUILanguage = (unsigned __int16)v16 | 0x80070000;
            if ( CachedDefaultUILanguage >= 0 )
            {
              LODWORD(spPropStore.ptr_) = 0;
              PackagePath = GetPackagePath((const PACKAGE_ID *)m_ptr, 0, (UINT32 *)&spPropStore, 0LL);
              CachedDefaultUILanguage = PackagePath;
              if ( PackagePath > 0 )
                CachedDefaultUILanguage = (unsigned __int16)PackagePath | 0x80070000;
              if ( CachedDefaultUILanguage == -2147024774 )
              {
                if ( LODWORD(spPropStore.ptr_) )
                {
                  v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackagePath._cchStringData,
                          LODWORD(spPropStore.ptr_));
                  cchStringData = spszPackagePath._cchStringData;
                  CachedDefaultUILanguage = v18;
                  if ( v18 >= 0 )
                  {
                    v19 = GetPackagePath(
                            (const PACKAGE_ID *)m_ptr,
                            0,
                            (UINT32 *)&spPropStore,
                            (PWSTR)spszPackagePath._cchStringData);
                    CachedDefaultUILanguage = v19;
                    if ( v19 > 0 )
                      CachedDefaultUILanguage = (unsigned __int16)v19 | 0x80070000;
                  }
                }
              }
            }
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&dwProcessId);
LABEL_25:
          if ( CachedDefaultUILanguage >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbPackageId);
            CachedDefaultUILanguage = CoCreateInstance(
                                        &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                        0LL,
                                        1u,
                                        &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                        (LPVOID *)&spbPackageId._obj);
            if ( CachedDefaultUILanguage >= 0 )
            {
              spPropStore.ptr_ = 0LL;
              Instance = CoCreateInstance(
                           &CLSID_InMemoryPropertyStore,
                           0LL,
                           3u,
                           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                           (LPVOID *)&spPropStore.ptr_);
              v21 = (wchar_t *)spszPackageFullName._cchStringData;
              CachedDefaultUILanguage = Instance;
              if ( Instance >= 0 )
              {
                CPropertyStoreHelper::CPropertyStoreHelper(
                  &v33,
                  (Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *)spPropStore.ptr_);
                v22 = v33.m_ptr;
                v35 = cchStringData;
                LOWORD(v34.value) = 31;
                CachedDefaultUILanguage = v33.m_ptr->add_DataChanged(
                                            v33.m_ptr,
                                            (Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> *)&PKEY_AppUserModel_PackageInstallPath,
                                            &v34);
                if ( CachedDefaultUILanguage >= 0 )
                {
                  v35 = (unsigned __int64)v21;
                  LOWORD(v34.value) = 31;
                  CachedDefaultUILanguage = v22->add_DataChanged(
                                              v22,
                                              (Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> *)&PKEY_AppUserModel_PackageFullName,
                                              &v34);
                  if ( CachedDefaultUILanguage >= 0 )
                  {
                    obj = spbPackageId._obj;
                    CPropertyStoreHelper::CPropertyStoreHelper(&dwProcessId, v22);
                    CachedDefaultUILanguage = TileUtils::s_InitializeMRTResourceManager(
                                                (IMrtResourceManager *)obj,
                                                (const CPropertyStoreHelper *)&dwProcessId);
                    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&dwProcessId);
                  }
                }
                XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&v33);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
              if ( CachedDefaultUILanguage >= 0 )
              {
                v24 = (wchar_t *)spszLanguage._cchStringData;
                spszLanguage._cchStringData = 0LL;
                spszPackagePath._pszStringData = 0LL;
                spszLanguage._cchStringDataCapacity = 0LL;
                *ppszLanguage = v24;
                v25 = spbPackageId._obj;
                spbPackageId._obj = 0LL;
                *ppIMrtResourceManager = (IMrtResourceManager *)v25;
                if ( ppszPackageFullName )
                {
                  spszPackageFullName._cchStringData = 0LL;
                  spszLanguage._pszStringData = 0LL;
                  spszPackageFullName._cchStringDataCapacity = 0LL;
                  *ppszPackageFullName = v21;
                }
                if ( v7 )
                {
                  spszPackagePath._cchStringData = 0LL;
                  propStore._pStore = 0LL;
                  spszPackagePath._cchStringDataCapacity = 0LL;
                  *v7 = (wchar_t *)cchStringData;
                }
              }
            }
          }
        }
      }
    }
    if ( (((unsigned __int64)v11 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      CloseHandle(v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbPackageId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackagePath._cchStringData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFullName._cchStringData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszLanguage._cchStringData);
  return (unsigned int)CachedDefaultUILanguage;
}
