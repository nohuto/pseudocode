/*
 * XREFs of ?MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x180419B40
 * Callers:
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x180419DCC (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18007D150 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180105A34 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderRootsCache::MigrateUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  LSTATUS v11; // eax
  __int64 v12; // rax
  char *v13; // r15
  __int64 v14; // rbx
  const unsigned __int16 *v15; // r9
  HKEY v16; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  char *v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  WCHAR SubKey[264]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 1;
  v7 = 0LL;
  if ( *((_QWORD *)this + 15) )
  {
    while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
              *(const WCHAR ***)(*((_QWORD *)this + 14) + 8 * v7),
              a2,
              -1) != 2 )
    {
      if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 15) )
        return (unsigned int)v6;
    }
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v10 = -1LL;
    v21 = -1LL;
    v22 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a3, v10, (__int64)phkResult, &v20);
    if ( v6 >= 0 )
    {
      v6 = StringCchPrintfW(
             SubKey,
             260LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager\\%s",
             *(_QWORD *)this);
      if ( v6 >= 0 )
      {
        hkey = 0LL;
        v11 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x2011Fu, &hkey);
        if ( v11 > 0 )
          v6 = (unsigned __int16)v11 | 0x80070000;
        else
          v6 = v11;
        if ( v6 >= 0 )
        {
          SHDeleteValueW(hkey, L"PendingRedirectionSyncRoots", a2);
          v6 = SHDeleteValueW(hkey, L"UserSyncRoots", a2);
          if ( v6 >= 0 )
          {
            v12 = *((_QWORD *)this + 14);
            v13 = v20;
            v20 = 0LL;
            v22 = 0LL;
            v14 = *(_QWORD *)(v12 + 8 * v7);
            v21 = 0LL;
            if ( *(_QWORD *)v14 )
              CoTaskMemFree(*(LPVOID *)v14);
            *(_QWORD *)v14 = v13;
            *(_QWORD *)(v14 + 16) = -1LL;
            *(_QWORD *)(v14 + 8) = -1LL;
            v6 = SHRegSetString(
                   hkey,
                   L"UserSyncRoots",
                   a3,
                   *(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 14) + 8 * v7) + 24LL));
            if ( v6 >= 0 )
            {
              v15 = *(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 14) + 8 * v7) + 48LL);
              if ( v15 )
                v6 = SHRegSetString(hkey, L"PendingRedirectionSyncRoots", a3, v15);
            }
            SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
          }
        }
        v16 = hkey;
        hkey = 0LL;
        if ( v16 )
          RegCloseKey(v16);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  }
  return (unsigned int)v6;
}
