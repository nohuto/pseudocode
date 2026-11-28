/*
 * XREFs of ?Create@CExecutableInfo@StorageSenseHandlers@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1802619E0
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18009F6CC (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18006B278 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801E985C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ??$Initialize@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIShellItem2@@@Z @ 0x180260354 (--$Initialize@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAU.c)
 *     ??0CExecutableInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x180260BB0 (--0CExecutableInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ.c)
 *     ?ConvertDOSAppPathToDriveAppPath@StorageSenseHandlers@SystemSettings@@YAJPEBGPEAGK@Z @ 0x180261654 (-ConvertDOSAppPathToDriveAppPath@StorageSenseHandlers@SystemSettings@@YAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CExecutableInfo::Create(wchar_t *String1, HSTRING **a2)
{
  SystemSettings::StorageSenseHandlers::CExecutableInfo *v4; // rax
  HSTRING *v5; // rax
  HSTRING *v6; // rdi
  unsigned __int16 *v7; // r8
  int v8; // ebx
  unsigned __int64 v9; // rax
  void *v10; // rbx
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  const WCHAR *FileNameW; // [rsp+28h] [rbp-D8h] BYREF
  const WCHAR *v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  wchar_t pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  FileNameW = (const WCHAR *)String1;
  *a2 = 0LL;
  ppv = 0LL;
  v4 = (SystemSettings::StorageSenseHandlers::CExecutableInfo *)operator new(
                                                                  0x80uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v4
    && (v5 = (HSTRING *)SystemSettings::StorageSenseHandlers::CExecutableInfo::CExecutableInfo(v4),
        ppv = v5,
        (v6 = v5) != 0LL) )
  {
    Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
      v5 + 12,
      &FileNameW);
    *((_BYTE *)v6 + 124) = 0;
    memset_0(pszPath, 0, 0x208uLL);
    v8 = SystemSettings::StorageSenseHandlers::ConvertDOSAppPathToDriveAppPath(String1, pszPath, v7);
    if ( v8 < 0 )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)String1);
      Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        v6 + 11,
        &FileNameW);
    }
    else
    {
      ppv = 0LL;
      v9 = -1LL;
      do
        ++v9;
      while ( pszPath[v9] );
      if ( v9 <= 0xFFFFFFFF )
        Microsoft::WRL::Wrappers::HString::Set(v6 + 13, (const WCHAR *)pszPath, v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v8 = SHCreateItemFromParsingName((PCWSTR)pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      if ( v8 >= 0 )
      {
        v8 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IShellItem2>(
               (__int64)(v6 + 4),
               (__int64)ppv);
        if ( v8 < 0 )
          goto LABEL_13;
        v10 = ppv;
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        v15 = -1LL;
        v16 = -1LL;
        v8 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR **))(*(_QWORD *)v10 + 40LL))(v10, 0LL, &v14);
        if ( v8 >= 0 )
          v8 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                 v6 + 11,
                 &v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        if ( v8 < 0 )
        {
LABEL_13:
          FileNameW = PathFindFileNameW((LPCWSTR)String1);
          Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            v6 + 11,
            &FileNameW);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    ppv = 0LL;
    *a2 = v6;
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
