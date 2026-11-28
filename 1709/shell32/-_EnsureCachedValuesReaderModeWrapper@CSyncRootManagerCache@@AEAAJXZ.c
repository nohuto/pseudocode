/*
 * XREFs of ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD154
 * Callers:
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800BCF48 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1800BD074 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803885A4 (-DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180388D8C (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18038900C (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389168 (-GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x180389EE8 (-GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?MigrateKF@CSyncRootManagerCache@@QEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z @ 0x18038A570 (-MigrateKF@CSyncRootManagerCache@@QEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18008F8F0 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD270 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(RTL_SRWLOCK *this)
{
  int v2; // edi
  HANDLE v4; // rcx
  WCHAR Name[260]; // [rsp+30h] [rbp-238h] BYREF
  HANDLE hMutex; // [rsp+238h] [rbp-30h]
  char v7; // [rsp+240h] [rbp-28h]

  v2 = 0;
  if ( HIDWORD(this->Ptr) != SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
    hMutex = 0LL;
    v7 = 0;
    Name[0] = 0;
    v2 = StringCchPrintfW(Name, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
    if ( v2 >= 0 )
      v2 = CBaseMutex::Lock(Name, 0xFFFFFFFF);
    if ( v2 >= 0 )
    {
      AcquireSRWLockExclusive(this + 1);
      v2 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
      ReleaseSRWLockExclusive(this + 1);
    }
    v4 = hMutex;
    if ( hMutex )
    {
      if ( v7 )
      {
        ReleaseMutex(hMutex);
        v4 = hMutex;
        v7 = 0;
      }
      CloseHandle(v4);
    }
  }
  return (unsigned int)v2;
}
