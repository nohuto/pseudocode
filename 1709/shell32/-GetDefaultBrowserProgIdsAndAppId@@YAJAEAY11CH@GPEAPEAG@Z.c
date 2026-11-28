/*
 * XREFs of ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800B8E04
 * Callers:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x180046290 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800A0560 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1801A7574 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1802421C0 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x18038D618 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18038D728 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     QueryUserAssocAndVerifyHash @ 0x18009CDDC (QueryUserAssocAndVerifyHash.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TryToResetToRecommendedApp @ 0x1800B91A0 (TryToResetToRecommendedApp.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1800B9370 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800BF9D4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetDefaultBrowserProgIdsAndAppId(unsigned __int16 (*a1)[2][39], unsigned __int16 **a2)
{
  unsigned int v3; // eax
  unsigned __int16 *v5; // r8
  int UserAssocAndVerifyHash; // ebx
  const unsigned __int16 **v7; // r12
  unsigned int v8; // esi
  const unsigned __int16 *v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // esi
  unsigned __int16 **v12; // rdi
  int AppIdFromProgId; // eax
  bool v14; // al
  LPCWCH *v15; // rsi
  unsigned int v16; // edi
  HKEY v18; // rax
  HKEY v19; // r15
  __int64 *v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  char v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[264]; // [rsp+70h] [rbp-90h] BYREF

  v3 = 0;
  v5 = (unsigned __int16 *)a1;
  do
  {
    ++v3;
    *v5 = 0;
    v5 += 39;
  }
  while ( v3 < 2 );
  if ( a2 )
    *a2 = 0LL;
  UserAssocAndVerifyHash = 0;
  v7 = (const unsigned __int16 **)&c_rgszBrowserExts;
  v8 = 0;
  do
  {
    if ( v8 >= 2 )
      break;
    v9 = *v7;
    v20 = 0LL;
    if ( v9 && *v9 == 46 )
    {
      LODWORD(v18) = SHGetShellKeyEx((LPCWSTR)0x6001);
      v19 = v18;
      if ( v18 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                                   v19,
                                   0LL,
                                   0LL,
                                   &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                                   &v20);
        RegCloseKey(v19);
      }
      else
      {
        UserAssocAndVerifyHash = -2147024894;
      }
    }
    else
    {
      UserAssocAndVerifyHash = StringCchPrintfW(
                                 v25,
                                 260LL,
                                 L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                                 v9);
      if ( UserAssocAndVerifyHash >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                                   -2147483647LL,
                                   v25,
                                   0LL,
                                   &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                                   &v20);
      }
    }
    if ( UserAssocAndVerifyHash < 0 )
      goto LABEL_33;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v10, v20, v9, (HLOCAL *)&v21);
    if ( UserAssocAndVerifyHash >= 0 )
      UserAssocAndVerifyHash = StringCchCopyW((*a1)[v8], 0x27uLL, v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    if ( UserAssocAndVerifyHash < 0 )
    {
LABEL_33:
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      if ( (int)TryToResetToRecommendedApp(v9, (unsigned __int16 *)&pszStart) >= 0 )
        UserAssocAndVerifyHash = StringCchCopyW((*a1)[v8], 0x27uLL, v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    ++v8;
    ++v7;
  }
  while ( UserAssocAndVerifyHash >= 0 );
  if ( UserAssocAndVerifyHash >= 0 )
  {
    `vector constructor iterator'(
      (NULLABLESTRING *)&v21,
      0x18uLL,
      2uLL,
      (void *(*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
    v11 = 0;
    v12 = &v21;
    do
    {
      if ( v11 >= 2 )
        break;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
      v12[1] = (unsigned __int16 *)-1LL;
      v12[2] = (unsigned __int16 *)-1LL;
      AppIdFromProgId = _GetAppIdFromProgId((*a1)[v11++], v12);
      v12 += 3;
      UserAssocAndVerifyHash = AppIdFromProgId;
    }
    while ( AppIdFromProgId >= 0 );
    if ( UserAssocAndVerifyHash >= 0 )
    {
      v14 = 1;
      v15 = (LPCWCH *)&v24;
      v16 = 1;
      do
      {
        if ( v16 >= 2 )
          break;
        v14 = CompareStringOrdinal(*(v15 - 3), -1, *v15, -1, 1) == 2;
        ++v16;
        v15 += 3;
      }
      while ( v14 );
      if ( v14 )
      {
        if ( a2 )
        {
          *a2 = v21;
          v21 = 0LL;
          v23 = 0LL;
          v22 = 0LL;
        }
      }
      else
      {
        UserAssocAndVerifyHash = -2147024894;
      }
    }
    `vector destructor iterator'(
      &v21,
      0x18uLL,
      2uLL,
      (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
