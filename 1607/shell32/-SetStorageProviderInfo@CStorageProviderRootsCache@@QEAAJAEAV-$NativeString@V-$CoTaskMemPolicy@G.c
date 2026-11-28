/*
 * XREFs of ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00U_GUID@@1K@Z @ 0x18041ACE0
 * Callers:
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x18041B028 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18007D150 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180105A34 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHRegSetExpandStringW @ 0x18052E9A8 (SHRegSetExpandStringW.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetStorageProviderInfo(
        const WCHAR **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        HKEY a6,
        unsigned int a7)
{
  const WCHAR *v9; // rdx
  int v12; // ebx
  const WCHAR *v13; // r14
  LPVOID *v14; // r14
  const WCHAR *v15; // rsi
  LPVOID *v16; // rsi
  const WCHAR *v17; // r15
  __int64 v18; // rax
  HKEY v19; // r12
  __int64 v20; // rax
  LSTATUS v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v26[40]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v27[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR SubKey[264]; // [rsp+100h] [rbp+0h] BYREF

  v9 = *(const WCHAR **)a2;
  hKey = a6;
  v12 = 1;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         a1,
         v9,
         -1) != 2 )
  {
    v13 = *(const WCHAR **)a2;
    v12 = 0;
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    if ( *a1 )
      CoTaskMemFree((LPVOID)*a1);
    *a1 = v13;
    a1[2] = (const WCHAR *)-1LL;
    a1[1] = (const WCHAR *)-1LL;
  }
  v14 = (LPVOID *)(a1 + 3);
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         a1 + 3,
         *(const WCHAR **)a3,
         -1) != 2 )
  {
    v15 = *(const WCHAR **)a3;
    *(_QWORD *)a3 = 0LL;
    v12 = 0;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    if ( *v14 )
      CoTaskMemFree(*v14);
    *v14 = (LPVOID)v15;
    a1[5] = (const WCHAR *)-1LL;
    a1[4] = (const WCHAR *)-1LL;
  }
  v16 = (LPVOID *)(a1 + 6);
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         a1 + 6,
         *(const WCHAR **)a4,
         -1) != 2 )
  {
    v17 = *(const WCHAR **)a4;
    *(_QWORD *)a4 = 0LL;
    v12 = 0;
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
    if ( *v16 )
      CoTaskMemFree(*v16);
    *v16 = (LPVOID)v17;
    a1[8] = (const WCHAR *)-1LL;
    a1[7] = (const WCHAR *)-1LL;
  }
  v18 = (__int64)a1[9] - *a5;
  if ( !v18 )
    v18 = (__int64)a1[10] - a5[1];
  if ( v18 )
  {
    v12 = 0;
    *(_OWORD *)(a1 + 9) = *(_OWORD *)a5;
  }
  v19 = hKey;
  v20 = (__int64)a1[11] - *(_QWORD *)hKey;
  if ( !v20 )
    v20 = (__int64)a1[12] - *((_QWORD *)hKey + 1);
  if ( v20 )
  {
    v12 = 0;
    *(_OWORD *)(a1 + 11) = *(_OWORD *)hKey;
  }
  if ( *((_DWORD *)a1 + 26) != a7 )
  {
    v12 = 0;
    *((_DWORD *)a1 + 26) = a7;
  }
  if ( !v12 )
  {
    v12 = StringCchPrintfW(
            SubKey,
            260LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager\\%s",
            *a1);
    if ( v12 >= 0 )
    {
      v12 = SHStringFromGUIDW(a5, v26, 39LL);
      if ( v12 >= 0 )
      {
        v12 = SHStringFromGUIDW(v19, v27, 39LL);
        if ( v12 >= 0 )
        {
          v21 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0LL, 0, 0x2011Fu, 0LL, &hKey, 0LL);
          v12 = v21;
          if ( v21 > 0 )
            v12 = (unsigned __int16)v21 | 0x80070000;
          if ( v12 >= 0 )
          {
            v12 = SHRegSetExpandStringW(hKey, v22, L"DisplayNameResource", *v14);
            if ( v12 >= 0 )
            {
              v12 = SHRegSetExpandStringW(hKey, v23, L"IconResource", *v16);
              if ( v12 >= 0 )
              {
                v12 = SHRegSetDWORD(hKey, 0LL, L"Flags", a7);
                if ( v12 >= 0 )
                {
                  v12 = SHRegSetString(hKey, 0LL, L"Handler", v26);
                  if ( v12 >= 0 )
                    v12 = SHRegSetString(hKey, 0LL, L"BannerNotificationHandler", v27);
                }
              }
              SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
            }
            RegCloseKey(hKey);
          }
        }
      }
    }
  }
  return (unsigned int)v12;
}
