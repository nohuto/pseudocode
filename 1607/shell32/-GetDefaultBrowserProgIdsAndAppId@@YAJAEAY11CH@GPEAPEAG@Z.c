/*
 * XREFs of ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18003F9F0
 * Callers:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x18003F5F8 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800A8770 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x1802F0510 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1802FBF04 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x18041BF9C (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18041C0B0 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x18004031C (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180040F3C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052FB4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     TryToResetToRecommendedApp @ 0x1800A528C (TryToResetToRecommendedApp.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800A53C0 (QueryUserAssocAndVerifyHash.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetDefaultBrowserProgIdsAndAppId(unsigned __int16 (*a1)[2][39], unsigned __int16 **a2)
{
  unsigned __int16 *v2; // r14
  int v4; // r8d
  unsigned __int16 *v5; // r9
  int v6; // ebx
  const WCHAR **v7; // r12
  int v8; // r15d
  const WCHAR *v9; // rdi
  __int64 v10; // rdx
  unsigned __int16 **v11; // rdi
  int v12; // r14d
  int AppIdFromProgId; // eax
  bool v14; // cl
  LPCWCH *v15; // r14
  int v16; // edi
  int v18; // eax
  HKEY v19; // rax
  HKEY v20; // r14
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h]
  __int64 v25; // [rsp+50h] [rbp-B0h]
  char v26; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v27[264]; // [rsp+70h] [rbp-90h] BYREF

  v2 = (unsigned __int16 *)a1;
  v4 = 0;
  v5 = (unsigned __int16 *)a1;
  do
  {
    ++v4;
    *v5 = 0;
    v5 += 39;
  }
  while ( (unsigned __int64)v4 < 2 );
  if ( a2 )
    *a2 = 0LL;
  v6 = 0;
  v7 = (const WCHAR **)&c_rgszBrowserExts;
  v8 = 0;
  do
  {
    if ( (unsigned __int64)v8 >= 2 )
      break;
    v9 = *v7;
    v22 = 0LL;
    if ( v9 && *v9 == 46 )
    {
      LODWORD(v19) = SHGetShellKeyEx((LPCWSTR)0x6001);
      v20 = v19;
      if ( v19 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        v6 = QuerySourceCreateFromKey(v20, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v22);
        RegCloseKey(v20);
      }
      else
      {
        v6 = -2147024894;
      }
      v2 = (unsigned __int16 *)a1;
    }
    else
    {
      v6 = StringCchPrintfW(
             v27,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
             v9);
      if ( v6 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        v6 = QuerySourceCreateFromKey(-2147483647LL, v27, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v22);
      }
    }
    if ( v6 < 0 )
      goto LABEL_34;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
    v24 = -1LL;
    v25 = -1LL;
    v6 = QueryUserAssocAndVerifyHash(0LL, v10, v22, v9, &v23);
    if ( v6 >= 0 )
      v6 = StringCchCopyW(&v2[39 * v8], 0x27uLL, v23);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
    if ( v6 < 0 )
    {
LABEL_34:
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
      v24 = -1LL;
      v25 = -1LL;
      if ( (int)TryToResetToRecommendedApp(v9) >= 0 )
        v6 = StringCchCopyW(&v2[39 * v8], 0x27uLL, v23);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    ++v8;
    ++v7;
  }
  while ( v6 >= 0 );
  if ( v6 >= 0 )
  {
    `vector constructor iterator'(
      (NULLABLESTRING *)&v23,
      0x18uLL,
      2uLL,
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
    v11 = &v23;
    v12 = 0;
    do
    {
      if ( (unsigned __int64)v12 >= 2 )
        break;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11);
      v11[1] = (unsigned __int16 *)-1LL;
      v11[2] = (unsigned __int16 *)-1LL;
      AppIdFromProgId = _GetAppIdFromProgId((*a1)[v12++], v11);
      v11 += 3;
      v6 = AppIdFromProgId;
    }
    while ( AppIdFromProgId >= 0 );
    if ( v6 >= 0 )
    {
      v14 = 1;
      v15 = (LPCWCH *)&v26;
      v16 = 1;
      do
      {
        if ( (unsigned __int64)v16 >= 2 )
          break;
        v18 = CompareStringOrdinal(*(v15 - 3), -1, *v15, -1, 1);
        v14 = v18 == 2;
        ++v16;
        v15 += 3;
      }
      while ( v18 == 2 );
      if ( v14 )
      {
        if ( a2 )
        {
          *a2 = v23;
          v23 = 0LL;
          v25 = 0LL;
          v24 = 0LL;
        }
      }
      else
      {
        v6 = -2147024894;
      }
    }
    `vector destructor iterator'(
      &v23,
      0x18uLL,
      2uLL,
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  }
  return (unsigned int)v6;
}
