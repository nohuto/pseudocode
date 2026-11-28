/*
 * XREFs of ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1804D2234
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1804D1EB8 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1804D2710 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800F2C30 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180275324 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z @ 0x1803F0DA8 (-InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180590980 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1805B2F10 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall GetCurrentContextParameters(
        HWND *a1,
        unsigned __int16 **a2,
        struct IMrtResourceManager **a3,
        unsigned __int16 **a4,
        PWSTR *dwProcessId)
{
  PWSTR *v8; // rsi
  PWSTR v9; // r14
  CDefaultUILangugageCache *v10; // rcx
  int CachedDefaultUILanguage; // edi
  HANDLE v12; // rbx
  unsigned __int16 **v13; // r8
  LONG PackageId; // eax
  unsigned int v15; // edx
  void *v16; // rcx
  LONG v17; // eax
  LONG PackagePath; // eax
  int v19; // eax
  LONG v20; // eax
  HRESULT Instance; // eax
  unsigned __int16 *v22; // r12
  BYTE *v23; // rbx
  struct IPropertyStore *v24; // r8
  unsigned __int16 *v25; // rax
  BYTE *buffer; // [rsp+30h] [rbp-51h] BYREF
  void *v28; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int16 *v29; // [rsp+40h] [rbp-41h] BYREF
  __int64 v30; // [rsp+48h] [rbp-39h]
  __int64 v31; // [rsp+50h] [rbp-31h]
  unsigned __int16 *v32; // [rsp+58h] [rbp-29h] BYREF
  __int64 v33; // [rsp+60h] [rbp-21h]
  __int64 v34; // [rsp+68h] [rbp-19h]
  PWSTR path; // [rsp+70h] [rbp-11h] BYREF
  __int64 v36; // [rsp+78h] [rbp-9h]
  __int64 v37; // [rsp+80h] [rbp-1h]
  __int16 v38; // [rsp+88h] [rbp+7h] BYREF
  void *v39; // [rsp+90h] [rbp+Fh]
  struct IPropertyStore *pathLength; // [rsp+F0h] [rbp+6Fh] BYREF
  TileUtils *ppv; // [rsp+F8h] [rbp+77h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v8 = dwProcessId;
  if ( dwProcessId )
    *dwProcessId = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v9 = 0LL;
  v34 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  path = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  ppv = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  v33 = -1LL;
  v34 = -1LL;
  v28 = 0LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v10, &v32);
  if ( CachedDefaultUILanguage >= 0 )
  {
    GetWindowThreadProcessId(a1[3], (LPDWORD)&dwProcessId);
    v12 = OpenProcess(0x1000u, 0, (DWORD)dwProcessId);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v28);
    v28 = v12;
    if ( v12 || (CachedDefaultUILanguage = ResultFromKnownLastError(), CachedDefaultUILanguage >= 0) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      CachedDefaultUILanguage = CallerIdentity::GetPackageFullNameFromProcess(v12, &v29, v13);
      if ( CachedDefaultUILanguage >= 0 )
      {
        LODWORD(dwProcessId) = 0;
        PackageId = GetPackageId(v12, (UINT32 *)&dwProcessId, 0LL);
        CachedDefaultUILanguage = PackageId;
        if ( PackageId > 0 )
          CachedDefaultUILanguage = (unsigned __int16)PackageId | 0x80070000;
        if ( CachedDefaultUILanguage == -2147024774 )
        {
          if ( !(_DWORD)dwProcessId )
            goto LABEL_37;
          Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&buffer);
          CachedDefaultUILanguage = CTCoAllocPolicy::Alloc(v16, 1, v15, (void **)&buffer);
          if ( CachedDefaultUILanguage >= 0 )
          {
            v17 = GetPackageId(v12, (UINT32 *)&dwProcessId, buffer);
            CachedDefaultUILanguage = v17;
            if ( v17 > 0 )
              CachedDefaultUILanguage = (unsigned __int16)v17 | 0x80070000;
            if ( CachedDefaultUILanguage >= 0 )
            {
              LODWORD(pathLength) = 0;
              PackagePath = GetPackagePath((const PACKAGE_ID *)buffer, 0, (UINT32 *)&pathLength, 0LL);
              CachedDefaultUILanguage = PackagePath;
              if ( PackagePath > 0 )
                CachedDefaultUILanguage = (unsigned __int16)PackagePath | 0x80070000;
              if ( CachedDefaultUILanguage == -2147024774 )
              {
                if ( (_DWORD)pathLength )
                {
                  v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                          (__int64)&path,
                          (unsigned int)pathLength);
                  v9 = path;
                  CachedDefaultUILanguage = v19;
                  if ( v19 >= 0 )
                  {
                    v20 = GetPackagePath((const PACKAGE_ID *)buffer, 0, (UINT32 *)&pathLength, path);
                    CachedDefaultUILanguage = v20;
                    if ( v20 > 0 )
                      CachedDefaultUILanguage = (unsigned __int16)v20 | 0x80070000;
                  }
                }
              }
            }
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
        }
        if ( CachedDefaultUILanguage >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          CachedDefaultUILanguage = CoCreateInstance(
                                      &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                      0LL,
                                      1u,
                                      &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                      (LPVOID *)&ppv);
          if ( CachedDefaultUILanguage >= 0 )
          {
            pathLength = 0LL;
            Instance = CoCreateInstance(
                         &CLSID_InMemoryPropertyStore,
                         0LL,
                         3u,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         (LPVOID *)&pathLength);
            v22 = v29;
            CachedDefaultUILanguage = Instance;
            if ( Instance >= 0 )
            {
              CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&buffer, pathLength);
              v23 = buffer;
              v39 = v9;
              v38 = 31;
              CachedDefaultUILanguage = (*(__int64 (__fastcall **)(BYTE *, __int128 *, __int16 *))(*(_QWORD *)buffer
                                                                                                 + 48LL))(
                                          buffer,
                                          &PKEY_AppUserModel_PackageInstallPath,
                                          &v38);
              if ( CachedDefaultUILanguage >= 0 )
              {
                v39 = v22;
                v38 = 31;
                CachedDefaultUILanguage = (*(__int64 (__fastcall **)(BYTE *, __int128 *, __int16 *))(*(_QWORD *)v23 + 48LL))(
                                            v23,
                                            &PKEY_AppUserModel_PackageFullName,
                                            &v38);
                if ( CachedDefaultUILanguage >= 0 )
                  CachedDefaultUILanguage = TileUtils::InitializeMRTResourceManager(
                                              ppv,
                                              (struct IPropertyStore *)v23,
                                              v24);
              }
              XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&buffer);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pathLength);
            if ( CachedDefaultUILanguage >= 0 )
            {
              v25 = v32;
              v32 = 0LL;
              v34 = 0LL;
              v33 = 0LL;
              *a2 = v25;
              *a3 = ppv;
              ppv = 0LL;
              if ( a4 )
              {
                v29 = 0LL;
                v31 = 0LL;
                v30 = 0LL;
                *a4 = v22;
              }
              if ( v8 )
              {
                path = 0LL;
                v37 = 0LL;
                v36 = 0LL;
                *v8 = v9;
              }
            }
          }
        }
      }
    }
  }
LABEL_37:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&path);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  return (unsigned int)CachedDefaultUILanguage;
}
