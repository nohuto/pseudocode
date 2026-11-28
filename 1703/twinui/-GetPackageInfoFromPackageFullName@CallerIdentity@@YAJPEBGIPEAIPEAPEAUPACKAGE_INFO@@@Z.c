/*
 * XREFs of ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804C61E8
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x180449078 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 *     ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x1804D056C (-GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804C5FD8 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804C612C (-GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 *     ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804C6334 (-GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKA.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullName(
        const wchar_t *pszPackageFullName,
        UINT32 flags,
        unsigned int *pcPackages,
        PACKAGE_INFO **ppPackageInfo)
{
  const char *v8; // r9
  HRESULT LastError; // eax
  bool v10; // di
  HRESULT v11; // ebx
  HANDLE CurrentProcess; // rax
  HRESULT PackageInfoFromCurrentProcess; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullNameFromProcessToken; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  BOOL isAppContainer; // [rsp+90h] [rbp+40h] BYREF
  unsigned int ReturnLength; // [rsp+98h] [rbp+48h] BYREF

  *ppPackageInfo = 0LL;
  *pcPackages = 0;
  isAppContainer = 0;
  ReturnLength = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenIsAppContainer, &isAppContainer, 4u, &ReturnLength) )
  {
    v10 = isAppContainer;
    v11 = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x1E5u,
                  "internal\\sdk\\inc\\wil\\tokenhelpers.h",
                  v8);
    v10 = isAppContainer;
    v11 = LastError;
  }
  if ( v11 >= 0 )
  {
    memset(&spszPackageFullNameFromProcessToken, 0, sizeof(spszPackageFullNameFromProcessToken));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullNameFromProcessToken);
    spszPackageFullNameFromProcessToken._cchStringData = -1LL;
    spszPackageFullNameFromProcessToken._cchStringDataCapacity = -1LL;
    CurrentProcess = GetCurrentProcess();
    if ( (int)CallerIdentity::GetPackageFullNameFromProcess(
                CurrentProcess,
                &spszPackageFullNameFromProcessToken._pszStringData) >= 0
      && v10
      && CompareStringOrdinal(pszPackageFullName, -1, spszPackageFullNameFromProcessToken._pszStringData, -1, 1) == 2 )
    {
      PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromCurrentProcess(flags, pcPackages, ppPackageInfo);
    }
    else
    {
      PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
                                        pszPackageFullName,
                                        flags,
                                        pcPackages,
                                        ppPackageInfo);
    }
    v11 = PackageInfoFromCurrentProcess;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullNameFromProcessToken);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x43u,
      "onecoreuap\\shell\\lib\\calleridentity\\calleridentity_package.cpp",
      v11);
  }
  return (unsigned int)v11;
}
