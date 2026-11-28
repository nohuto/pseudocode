/*
 * XREFs of ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x180464CF0
 * Callers:
 *     ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x180463770 (-CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertySto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BFC8 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18007FD0C (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008DD6C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180105A34 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x1802A2784 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x180463F50 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::_VerifyFilePlaceholderLocation(
        Windows::Internal::FilePlaceholderHelper *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  HRESULT CurrentUserSidString; // ebx
  LPVOID v7; // rbx
  int v8; // eax
  int v9; // ecx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  LPWSTR StringSid; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  const WCHAR *v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  v4 = *(_QWORD *)this - *(_QWORD *)&CLSID_CachedFileUpdaterPlaceholderStreamResolver.Data1;
  if ( *(_QWORD *)this == *(_QWORD *)&CLSID_CachedFileUpdaterPlaceholderStreamResolver.Data1 )
    v4 = *((_QWORD *)this + 1) - *(_QWORD *)CLSID_CachedFileUpdaterPlaceholderStreamResolver.Data4;
  if ( v4 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    CurrentUserSidString = CoCreateInstance(
                             &CLSID_SyncRootManager,
                             0LL,
                             1u,
                             &GUID_ba98e8e0_d30f_45d4_b96b_595d33f22226,
                             &ppv);
    if ( CurrentUserSidString >= 0 )
    {
      v13 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v12 = 0;
      v7 = ppv;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v13);
      CurrentUserSidString = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64 *, const WCHAR **, int *))(*(_QWORD *)v7 + 32LL))(
                               v7,
                               a2,
                               &v13,
                               &v17,
                               &v12);
      if ( CurrentUserSidString == -2147023728 )
        CurrentUserSidString = -2144927469;
      if ( CurrentUserSidString >= 0 )
      {
        StringSid = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
        v15 = -1LL;
        v16 = -1LL;
        CurrentUserSidString = GetCurrentUserSidString(&StringSid);
        if ( CurrentUserSidString >= 0 )
        {
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 &v17,
                 StringSid,
                 -1);
          v9 = CurrentUserSidString;
          if ( v8 != 2 )
            v9 = -2147024891;
          CurrentUserSidString = v9;
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    if ( PathIsNetworkPathW(a2) )
      return (unsigned int)-2147024891;
    CurrentUserSidString = 0;
    if ( (unsigned int)PathIsEqualOrSubFolderOfKnownFolders(a2, v5, (__int64)&off_1805DA330, 1u) )
      return (unsigned int)-2147024891;
  }
  return (unsigned int)CurrentUserSidString;
}
