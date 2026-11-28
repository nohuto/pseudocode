/*
 * XREFs of ?SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803F6F40
 * Callers:
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803F7158 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180154B08 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetPendingRedirectionUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // rdi
  LSTATUS v11; // eax
  __int64 v12; // rax
  char *v13; // r14
  _QWORD *v14; // rdi
  void *v15; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  char *v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  WCHAR SubKey[264]; // [rsp+50h] [rbp-B0h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v8 = -1LL;
  v21 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a3, v8, (__int64)phkResult, &v19);
  if ( v9 >= 0 )
  {
    v9 = -2147023728;
    v10 = 0LL;
    if ( *((_QWORD *)this + 13) )
    {
      while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                *(const WCHAR ***)(*((_QWORD *)this + 12) + 8 * v10),
                a2,
                -1) != 2 )
      {
        if ( (unsigned __int64)++v10 >= *((_QWORD *)this + 13) )
          goto LABEL_17;
      }
      v9 = StringCchPrintfW(
             SubKey,
             260LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager\\%s",
             *(_QWORD *)this);
      if ( v9 >= 0 )
      {
        v11 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x2011Fu, &hKey);
        v9 = v11;
        if ( v11 > 0 )
          v9 = (unsigned __int16)v11 | 0x80070000;
        if ( v9 >= 0 )
        {
          v9 = SHRegSetStringW(hKey, L"PendingRedirectionSyncRoots", a2, a3);
          if ( v9 >= 0 )
          {
            SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
            v12 = *((_QWORD *)this + 12);
            v13 = v19;
            v19 = 0LL;
            v21 = 0LL;
            v14 = *(_QWORD **)(v12 + 8 * v10);
            v20 = 0LL;
            v15 = (void *)v14[6];
            if ( v15 )
              CoTaskMemFree(v15);
            v14[6] = v13;
            v14[8] = -1LL;
            v14[7] = -1LL;
          }
          RegCloseKey(hKey);
        }
      }
    }
  }
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return (unsigned int)v9;
}
