/*
 * XREFs of ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800B2200
 * Callers:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x1800B1C94 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 * Callees:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1800B2D1C (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800B2EC8 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800B36BC (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x1800B395C (-InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x1802219D0 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderInfoFromPath(
        CSyncRootManager *this,
        const unsigned __int16 *a2,
        struct IStorageProviderInfo **a3,
        unsigned __int16 **a4,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a5)
{
  __int64 v5; // r12
  CSyncRootManagerCache *v10; // rcx
  bool v11; // zf
  int StorageProviderInfo; // edi
  CSyncRootManagerCache *v13; // rbp
  __int64 v14; // rbp
  HANDLE v16; // rcx
  RTL_SRWLOCK *v17; // rax
  _WORD v18[260]; // [rsp+20h] [rbp-278h] BYREF
  HANDLE hMutex; // [rsp+228h] [rbp-70h]
  char v20; // [rsp+230h] [rbp-68h]

  v5 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  if ( !*((_QWORD *)this + 3) )
  {
    v10 = (CSyncRootManagerCache *)*((_QWORD *)this + 3);
    if ( v10 )
    {
      *((_QWORD *)this + 3) = 0LL;
      CSyncRootManagerCache::Release(v10);
    }
    v11 = g_bProcessShutdown == 0;
    StorageProviderInfo = -2147023781;
    *((_QWORD *)this + 3) = 0LL;
    if ( !v11 )
    {
LABEL_14:
      if ( StorageProviderInfo < 0 )
        return (unsigned int)StorageProviderInfo;
      goto LABEL_15;
    }
    StorageProviderInfo = 0;
    EnterCriticalSection(&g_csGlobalCachedObject);
    v13 = g_pSyncRootManagerCache;
    if ( !g_pSyncRootManagerCache )
    {
      v17 = (RTL_SRWLOCK *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = (CSyncRootManagerCache *)v17;
      if ( !v17 )
      {
        g_pSyncRootManagerCache = 0LL;
        StorageProviderInfo = -2147024882;
        goto LABEL_13;
      }
      LODWORD(v17->Ptr) = 1;
      HIDWORD(v17->Ptr) = -1;
      v17[2].Ptr = 0LL;
      v17[3].Ptr = 0LL;
      v17[4].Ptr = 0LL;
      v17[5].Ptr = 0LL;
      v17[6].Ptr = 0LL;
      InitializeSRWLock(v17 + 1);
      g_pSyncRootManagerCache = v13;
    }
    *((_QWORD *)this + 3) = v13;
    _InterlockedIncrement((volatile signed __int32 *)g_pSyncRootManagerCache);
LABEL_13:
    LeaveCriticalSection(&g_csGlobalCachedObject);
    goto LABEL_14;
  }
LABEL_15:
  v14 = *((_QWORD *)this + 3);
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  StorageProviderInfo = 0;
  if ( *(_DWORD *)(v14 + 4) != SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
    hMutex = 0LL;
    v20 = 0;
    v18[0] = 0;
    StorageProviderInfo = CGenericMutex::InitializeAndLock(v18);
    if ( StorageProviderInfo >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(v14 + 8));
      StorageProviderInfo = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)v14);
      ReleaseSRWLockExclusive((PSRWLOCK)(v14 + 8));
    }
    v16 = hMutex;
    if ( hMutex )
    {
      if ( v20 )
      {
        ReleaseMutex(hMutex);
        v16 = hMutex;
        v20 = 0;
      }
      CloseHandle(v16);
      hMutex = 0LL;
    }
  }
  if ( StorageProviderInfo >= 0 )
  {
    AcquireSRWLockShared((PSRWLOCK)(v14 + 8));
    StorageProviderInfo = -2147023728;
    if ( *(_QWORD *)(v14 + 24) )
    {
      while ( CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
                *(CStorageProviderRootsCache **)(*(_QWORD *)(v14 + 16) + 8 * v5),
                a2,
                a4,
                a5) )
      {
        if ( (unsigned __int64)++v5 >= *(_QWORD *)(v14 + 24) )
          goto LABEL_24;
      }
      if ( a3 )
        StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                                *(CStorageProviderRootsCache **)(*(_QWORD *)(v14 + 16) + 8 * v5),
                                a3);
      else
        StorageProviderInfo = 0;
    }
LABEL_24:
    ReleaseSRWLockShared((PSRWLOCK)(v14 + 8));
  }
  return (unsigned int)StorageProviderInfo;
}
