/*
 * XREFs of ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0000U_GUID@@1111K@Z @ 0x18038BBF8
 * Callers:
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x18038C2A4 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ @ 0x18004214C (-GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18009DAF8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800B9C84 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SetHandler@@YAJPEAUHKEY__@@PEBGAEBU_GUID@@@Z @ 0x18038B70C (-SetHandler@@YAJPEAUHKEY__@@PEBGAEBU_GUID@@@Z.c)
 *     SetOptionalValue @ 0x18038B7C4 (SetOptionalValue.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804B15E8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     SHRegSetExpandStringW @ 0x1804B3874 (SHRegSetExpandStringW.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetStorageProviderInfo(
        LPVOID *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        HKEY a6,
        struct _GUID *a7,
        const struct _GUID *a8,
        const struct _GUID *a9,
        const struct _GUID *a10,
        const struct _GUID *a11,
        int a12)
{
  const WCHAR *v14; // rdx
  int v17; // r12d
  const WCHAR *v18; // r13
  LPVOID *v19; // r13
  const WCHAR *v20; // rdi
  LPVOID *v21; // rsi
  const WCHAR *v22; // rdi
  LPVOID *v23; // r13
  const WCHAR *v24; // rdi
  char *v25; // rax
  int v26; // edx
  char *v27; // rax
  int v28; // r8d
  char *v29; // rax
  int v30; // edx
  char *v31; // rax
  unsigned int v32; // r8d
  char *v33; // rax
  HKEY v34; // r15
  LPVOID *v35; // rsi
  unsigned int v36; // edi
  const WCHAR *v37; // r14
  int v38; // eax
  unsigned int v39; // r15d
  BYTE **v40; // r14
  unsigned __int16 **v41; // rdx
  __int64 v42; // rdx
  int HandlersFromStateRepoHelper; // eax
  unsigned int v44; // edi
  int v46; // eax
  unsigned int v47; // ebx
  unsigned int v48; // eax
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rdx
  int v53; // eax
  unsigned __int64 v54; // r9
  _QWORD *v55; // [rsp+70h] [rbp-90h]
  _QWORD *v56; // [rsp+78h] [rbp-88h]
  HKEY hKey; // [rsp+80h] [rbp-80h] BYREF
  struct _GUID *v58; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SubKey[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v14 = *(const WCHAR **)a2;
  v58 = a7;
  v17 = 1;
  hKey = a6;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)this,
         v14,
         -1) != 2 )
  {
    v18 = *(const WCHAR **)a2;
    v17 = 0;
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    if ( *this )
      CoTaskMemFree(*this);
    *this = (LPVOID)v18;
    this[2] = (LPVOID)-1LL;
    this[1] = (LPVOID)-1LL;
  }
  v19 = this + 3;
  v55 = this + 3;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)this + 3,
         *(const WCHAR **)a3,
         -1) != 2 )
  {
    v20 = *(const WCHAR **)a3;
    *(_QWORD *)a3 = 0LL;
    v17 = 0;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    if ( *v19 )
      CoTaskMemFree(*v19);
    *v19 = (LPVOID)v20;
    this[5] = (LPVOID)-1LL;
    this[4] = (LPVOID)-1LL;
  }
  v21 = this + 6;
  v56 = this + 6;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)this + 6,
         *(const WCHAR **)a4,
         -1) != 2 )
  {
    v22 = *(const WCHAR **)a4;
    v17 = 0;
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
    if ( *v21 )
      CoTaskMemFree(*v21);
    *v21 = (LPVOID)v22;
    this[8] = (LPVOID)-1LL;
    this[7] = (LPVOID)-1LL;
  }
  v23 = this + 9;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)this + 9,
         *(const WCHAR **)a5,
         -1) != 2 )
  {
    v24 = *(const WCHAR **)a5;
    v17 = 0;
    *(_QWORD *)a5 = 0LL;
    *(_QWORD *)(a5 + 16) = 0LL;
    *(_QWORD *)(a5 + 8) = 0LL;
    if ( *v23 )
      CoTaskMemFree(*v23);
    *v23 = (LPVOID)v24;
    this[11] = (LPVOID)-1LL;
    this[10] = (LPVOID)-1LL;
  }
  v25 = (char *)this[18] - *(_QWORD *)&v58->Data1;
  if ( !v25 )
    v25 = (char *)this[19] - *(_QWORD *)v58->Data4;
  if ( v25 )
    *((struct _GUID *)this + 9) = *v58;
  v26 = 0;
  if ( !v25 )
    v26 = v17;
  v27 = (char *)this[20] - *(_QWORD *)&a8->Data1;
  if ( !v27 )
    v27 = (char *)this[21] - *(_QWORD *)a8->Data4;
  if ( v27 )
    *((struct _GUID *)this + 10) = *a8;
  v28 = 0;
  if ( !v27 )
    v28 = v26;
  v29 = (char *)this[22] - *(_QWORD *)&a9->Data1;
  if ( !v29 )
    v29 = (char *)this[23] - *(_QWORD *)a9->Data4;
  if ( v29 )
    *((struct _GUID *)this + 11) = *a9;
  v30 = 0;
  if ( !v29 )
    v30 = v28;
  v31 = (char *)this[24] - *(_QWORD *)&a10->Data1;
  if ( !v31 )
    v31 = (char *)this[25] - *(_QWORD *)a10->Data4;
  if ( v31 )
    *((struct _GUID *)this + 12) = *a10;
  v32 = 0;
  if ( !v31 )
    v32 = v30;
  v33 = (char *)this[26] - *(_QWORD *)&a11->Data1;
  if ( !v33 )
    v33 = (char *)this[27] - *(_QWORD *)a11->Data4;
  if ( v33 )
    *((struct _GUID *)this + 13) = *a11;
  v34 = hKey;
  v35 = this + 12;
  v36 = 0;
  if ( !v33 )
    v36 = v32;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)this + 12,
         *(const WCHAR **)hKey,
         -1) != 2 )
  {
    v37 = *(const WCHAR **)hKey;
    v36 = 0;
    *(_QWORD *)hKey = 0LL;
    *((_QWORD *)v34 + 2) = 0LL;
    *((_QWORD *)v34 + 1) = 0LL;
    if ( *v35 )
      CoTaskMemFree(*v35);
    *v35 = (LPVOID)v37;
    this[14] = (LPVOID)-1LL;
    this[13] = (LPVOID)-1LL;
  }
  v38 = *((_DWORD *)this + 56);
  if ( v38 != a12 )
    *((_DWORD *)this + 56) = a12;
  v39 = 0;
  if ( v38 == a12 )
    v39 = v36;
  if ( !v39 )
  {
    v40 = (BYTE **)(this + 15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 15));
    this[16] = (LPVOID)-1LL;
    this[17] = (LPVOID)-1LL;
    CallerIdentity::GetCallingProcessAppId((CallerIdentity *)(this + 15), v41);
    HandlersFromStateRepoHelper = CStorageProviderRootsCache::GetHandlersFromStateRepoHelper(
                                    (CStorageProviderRootsCache *)this,
                                    v42);
    v44 = HandlersFromStateRepoHelper;
    if ( HandlersFromStateRepoHelper < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x559,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)HandlersFromStateRepoHelper);
      return v44;
    }
    v46 = StringCchPrintfW(
            SubKey,
            260LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager\\%s",
            *this);
    v47 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x55C,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v46);
      return v47;
    }
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v48 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0LL, 0, 0x2011Fu, 0LL, &hKey, 0LL);
    if ( v48 )
    {
      v47 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x55F,
              (__int64)"shell\\shell32\\syncrootmanager.cpp",
              (const char *)v48);
      goto LABEL_89;
    }
    v49 = SetHandler(hKey, L"Handler", v58);
    v47 = v49;
    if ( v49 < 0 )
    {
      v50 = 1377LL;
LABEL_87:
      v54 = (unsigned int)v49;
      goto LABEL_88;
    }
    v49 = SetHandler(hKey, L"BannerNotificationHandler", a8);
    v47 = v49;
    if ( v49 < 0 )
    {
      v50 = 1378LL;
      goto LABEL_87;
    }
    v49 = SetHandler(hKey, L"CustomStateHandler", a9);
    v47 = v49;
    if ( v49 < 0 )
    {
      v50 = 1379LL;
      goto LABEL_87;
    }
    v49 = SetHandler(hKey, L"ThumbnailProvider", a10);
    v47 = v49;
    if ( v49 < 0 )
    {
      v50 = 1380LL;
      goto LABEL_87;
    }
    v49 = SetHandler(hKey, L"ExtendedPropertiesHandler", a11);
    v47 = v49;
    if ( v49 < 0 )
    {
      v50 = 1381LL;
      goto LABEL_87;
    }
    v49 = SHRegSetExpandStringW(hKey, v51, L"DisplayNameResource", *v55);
    v47 = v49;
    if ( v49 < 0 )
    {
      v50 = 1383LL;
      goto LABEL_87;
    }
    v49 = SHRegSetExpandStringW(hKey, v52, L"IconResource", *v56);
    v47 = v49;
    if ( v49 < 0 )
    {
      v50 = 1384LL;
      goto LABEL_87;
    }
    LODWORD(v58) = a12;
    v53 = _RegSetKeyValue(hKey, 0LL, L"Flags", 4u, (BYTE *)&v58, 4u);
    v47 = v53;
    if ( v53 > 0 )
      v47 = (unsigned __int16)v53 | 0x80070000;
    if ( (v47 & 0x80000000) != 0 )
    {
      v54 = v47;
      v50 = 1385LL;
LABEL_88:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v50,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)v54);
LABEL_89:
      if ( hKey )
        RegCloseKey(hKey);
      return v47;
    }
    v49 = SetOptionalValue(hKey, L"ProtectionMode", (BYTE *)*v23);
    v47 = v49;
    if ( v49 < 0 )
    {
      v50 = 1387LL;
      goto LABEL_87;
    }
    v49 = SetOptionalValue(hKey, L"RecycleBinUrl", (BYTE *)*v35);
    v47 = v49;
    if ( v49 < 0 )
    {
      v50 = 1388LL;
      goto LABEL_87;
    }
    v49 = SetOptionalValue(hKey, L"AUMID", *v40);
    v47 = v49;
    if ( v49 < 0 )
    {
      v50 = 1389LL;
      goto LABEL_87;
    }
    SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
    if ( hKey )
      RegCloseKey(hKey);
  }
  return v39;
}
