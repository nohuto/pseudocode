/*
 * XREFs of ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1800944F0
 * Callers:
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18001AA04 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x18001AB18 (-GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x180094410 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803876E0 (-DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1803878E8 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180387EFC (-GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MigrateKF@CSyncRootManagerCache@@QEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z @ 0x1803889D0 (-MigrateKF@CSyncRootManagerCache@@QEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1800251A8 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x180094164 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(RTL_SRWLOCK *this)
{
  int v2; // edi
  HANDLE v4; // rcx
  unsigned __int16 v5[260]; // [rsp+30h] [rbp-238h] BYREF
  HANDLE hMutex; // [rsp+238h] [rbp-30h]
  char v7; // [rsp+240h] [rbp-28h]

  v2 = 0;
  if ( HIDWORD(this->Ptr) != SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
    hMutex = 0LL;
    v7 = 0;
    v5[0] = 0;
    v2 = StringCchPrintfW(v5, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
    if ( v2 >= 0 )
      v2 = CBaseMutex::Lock((CBaseMutex *)v5, 0xFFFFFFFF);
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
