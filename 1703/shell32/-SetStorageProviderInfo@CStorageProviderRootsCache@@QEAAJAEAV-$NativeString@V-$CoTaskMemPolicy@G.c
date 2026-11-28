/*
 * XREFs of ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@000U_GUID@@111K@Z @ 0x180389FF4
 * Callers:
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x18038A580 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18006B704 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180093D58 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180094A88 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801E4CF4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024272C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     SHRegSetExpandStringW @ 0x1804B1574 (SHRegSetExpandStringW.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetStorageProviderInfo(
        const WCHAR **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        HKEY a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        int a10)
{
  const WCHAR *v13; // rdx
  unsigned int v15; // edi
  const WCHAR *v16; // r12
  LPVOID *v17; // r12
  const WCHAR *v18; // rsi
  LPVOID *v19; // r14
  const WCHAR *v20; // rsi
  LPVOID *v21; // rsi
  const WCHAR *v22; // r15
  HKEY v23; // r15
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // ebx
  __int64 v29; // rdx
  unsigned int v31; // eax
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rdx
  int v36; // eax
  unsigned __int64 v37; // r9
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  int v39[2]; // [rsp+68h] [rbp-98h] BYREF
  BYTE v40[80]; // [rsp+70h] [rbp-90h] BYREF
  BYTE v41[80]; // [rsp+C0h] [rbp-40h] BYREF
  BYTE v42[80]; // [rsp+110h] [rbp+10h] BYREF
  BYTE v43[80]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR SubKey[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]

  v13 = *(const WCHAR **)a2;
  *(_QWORD *)v39 = a7;
  v15 = 1;
  hKey = a6;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         a1,
         v13,
         -1) != 2 )
  {
    v16 = *(const WCHAR **)a2;
    v15 = 0;
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    if ( *a1 )
      CoTaskMemFree((LPVOID)*a1);
    *a1 = v16;
    a1[2] = (const WCHAR *)-1LL;
    a1[1] = (const WCHAR *)-1LL;
  }
  v17 = (LPVOID *)(a1 + 3);
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         a1 + 3,
         *(const WCHAR **)a3,
         -1) != 2 )
  {
    v18 = *(const WCHAR **)a3;
    v15 = 0;
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    if ( *v17 )
      CoTaskMemFree(*v17);
    *v17 = (LPVOID)v18;
    a1[5] = (const WCHAR *)-1LL;
    a1[4] = (const WCHAR *)-1LL;
  }
  v19 = (LPVOID *)(a1 + 6);
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         a1 + 6,
         *(const WCHAR **)a4,
         -1) != 2 )
  {
    v20 = *(const WCHAR **)a4;
    *(_QWORD *)a4 = 0LL;
    v15 = 0;
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
    if ( *v19 )
      CoTaskMemFree(*v19);
    *v19 = (LPVOID)v20;
    a1[8] = (const WCHAR *)-1LL;
    a1[7] = (const WCHAR *)-1LL;
  }
  v21 = (LPVOID *)(a1 + 9);
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         a1 + 9,
         *(const WCHAR **)a5,
         -1) != 2 )
  {
    v22 = *(const WCHAR **)a5;
    *(_QWORD *)a5 = 0LL;
    v15 = 0;
    *(_QWORD *)(a5 + 16) = 0LL;
    *(_QWORD *)(a5 + 8) = 0LL;
    if ( *v21 )
      CoTaskMemFree(*v21);
    *v21 = (LPVOID)v22;
    a1[11] = (const WCHAR *)-1LL;
    a1[10] = (const WCHAR *)-1LL;
  }
  v23 = hKey;
  v24 = (__int64)a1[12] - *(_QWORD *)hKey;
  if ( !v24 )
    v24 = (__int64)a1[13] - *((_QWORD *)hKey + 1);
  if ( v24 )
  {
    v15 = 0;
    *((_OWORD *)a1 + 6) = *(_OWORD *)hKey;
  }
  v25 = (__int64)a1[14] - **(_QWORD **)v39;
  if ( !v25 )
    v25 = (__int64)a1[15] - *(_QWORD *)(*(_QWORD *)v39 + 8LL);
  if ( v25 )
  {
    v15 = 0;
    *((_OWORD *)a1 + 7) = **(_OWORD **)v39;
  }
  v26 = (__int64)a1[16] - *a8;
  if ( !v26 )
    v26 = (__int64)a1[17] - a8[1];
  if ( v26 )
  {
    v15 = 0;
    *((_OWORD *)a1 + 8) = *(_OWORD *)a8;
  }
  v27 = (__int64)a1[18] - *a9;
  if ( !v27 )
    v27 = (__int64)a1[19] - a9[1];
  if ( v27 )
  {
    v15 = 0;
    *((_OWORD *)a1 + 9) = *(_OWORD *)a9;
  }
  if ( *((_DWORD *)a1 + 40) != a10 )
  {
    v15 = 0;
    *((_DWORD *)a1 + 40) = a10;
  }
  if ( !v15 )
  {
    v28 = StringCchPrintfW(
            SubKey,
            260LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager\\%s",
            *a1);
    if ( v28 < 0 )
    {
      v29 = 966LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v29,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v28);
      return (unsigned int)v28;
    }
    v28 = SHStringFromGUIDW(v23, v40, 39LL);
    if ( v28 < 0 )
    {
      v29 = 969LL;
      goto LABEL_38;
    }
    v28 = SHStringFromGUIDW(*(_QWORD *)v39, v41, 39LL);
    if ( v28 < 0 )
    {
      v29 = 972LL;
      goto LABEL_38;
    }
    v28 = SHStringFromGUIDW(a8, v42, 39LL);
    if ( v28 < 0 )
    {
      v29 = 975LL;
      goto LABEL_38;
    }
    v28 = SHStringFromGUIDW(a9, v43, 39LL);
    if ( v28 < 0 )
    {
      v29 = 978LL;
      goto LABEL_38;
    }
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v31 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0LL, 0, 0x2011Fu, 0LL, &hKey, 0LL);
    if ( v31 )
    {
      v28 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x3D5,
              (__int64)"shell\\shell32\\syncrootmanager.cpp",
              (const char *)v31);
      goto LABEL_70;
    }
    v33 = SHRegSetExpandStringW(hKey, v32, L"DisplayNameResource", *v17);
    v28 = v33;
    if ( v33 < 0 )
    {
      v35 = 983LL;
LABEL_68:
      v37 = (unsigned int)v33;
      goto LABEL_69;
    }
    v33 = SHRegSetExpandStringW(hKey, v34, L"IconResource", *v19);
    v28 = v33;
    if ( v33 < 0 )
    {
      v35 = 984LL;
      goto LABEL_68;
    }
    v39[0] = a10;
    v36 = _RegSetKeyValue(hKey, 0LL, L"Flags", 4u, (BYTE *)v39, 4u);
    v28 = v36;
    if ( v36 > 0 )
      v28 = (unsigned __int16)v36 | 0x80070000;
    if ( v28 < 0 )
    {
      v37 = (unsigned int)v28;
      v35 = 985LL;
LABEL_69:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v35,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)v37);
LABEL_70:
      if ( hKey )
        RegCloseKey(hKey);
      return (unsigned int)v28;
    }
    v33 = SHRegSetString(hKey, 0LL, L"Handler", v40);
    v28 = v33;
    if ( v33 < 0 )
    {
      v35 = 986LL;
      goto LABEL_68;
    }
    v33 = SHRegSetString(hKey, 0LL, L"BannerNotificationHandler", v41);
    v28 = v33;
    if ( v33 < 0 )
    {
      v35 = 987LL;
      goto LABEL_68;
    }
    v33 = SHRegSetString(hKey, 0LL, L"CustomStateHandler", v42);
    v28 = v33;
    if ( v33 < 0 )
    {
      v35 = 988LL;
      goto LABEL_68;
    }
    v33 = SHRegSetString(hKey, 0LL, L"ThumbnailProvider", v43);
    v28 = v33;
    if ( v33 < 0 )
    {
      v35 = 989LL;
      goto LABEL_68;
    }
    v33 = SHRegSetString(hKey, 0LL, L"ProtectionMode", *(BYTE **)a5);
    v28 = v33;
    if ( v33 < 0 )
    {
      v35 = 990LL;
      goto LABEL_68;
    }
    SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
    if ( hKey )
      RegCloseKey(hKey);
  }
  return v15;
}
