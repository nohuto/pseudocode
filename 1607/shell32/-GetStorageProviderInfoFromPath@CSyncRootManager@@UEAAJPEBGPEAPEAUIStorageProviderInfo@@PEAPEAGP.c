/*
 * XREFs of ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800AC570
 * Callers:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x1800AC264 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 *     ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x18019F398 (-_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PRO.c)
 * Callees:
 *     ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x18007FC30 (-InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1800A2198 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800A2968 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x1800AC850 (-GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z.c)
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180105C20 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x18025D2F8 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderInfoFromPath(
        CSyncRootManager *this,
        const unsigned __int16 *a2,
        struct IStorageProviderInfo **a3,
        unsigned __int16 **a4,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a5)
{
  struct CSyncRootManagerCache **v7; // rbx
  __int64 result; // rax
  struct CSyncRootManagerCache *v9; // rbp
  int StorageProviderInfo; // r12d
  __int64 v11; // r15
  __int64 v12; // r14
  unsigned __int64 v13; // rbx
  int v14; // r13d
  char v15; // al
  __int64 v16; // rcx
  _WORD *v17; // rax
  HANDLE v18; // rcx
  char v19; // cl
  int v20; // eax
  char v21; // [rsp+20h] [rbp-2A8h]
  char v22; // [rsp+24h] [rbp-2A4h]
  struct CSyncRootManagerCache *v24; // [rsp+30h] [rbp-298h]
  RTL_SRWLOCK *SRWLock; // [rsp+40h] [rbp-288h]
  unsigned __int16 v27[260]; // [rsp+50h] [rbp-278h] BYREF
  HANDLE hMutex; // [rsp+258h] [rbp-70h]
  char v29; // [rsp+260h] [rbp-68h]

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  v7 = (struct CSyncRootManagerCache **)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    result = GetSyncRootManagerCache(v7);
    if ( (int)result < 0 )
      return result;
  }
  v9 = *v7;
  v24 = *v7;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  StorageProviderInfo = 0;
  if ( *((_DWORD *)v9 + 1) != SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
    hMutex = 0LL;
    v29 = 0;
    v27[0] = 0;
    StorageProviderInfo = CGenericMutex::InitializeAndLock(v27);
    if ( StorageProviderInfo >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v9 + 1);
      StorageProviderInfo = CSyncRootManagerCache::_EnsureCachedValues(v9);
      ReleaseSRWLockExclusive((PSRWLOCK)v9 + 1);
    }
    v18 = hMutex;
    if ( hMutex )
    {
      if ( v29 )
      {
        ReleaseMutex(hMutex);
        v18 = hMutex;
        v29 = 0;
      }
      CloseHandle(v18);
      hMutex = 0LL;
    }
  }
  if ( StorageProviderInfo < 0 )
    return (unsigned int)StorageProviderInfo;
  SRWLock = (RTL_SRWLOCK *)((char *)v9 + 8);
  AcquireSRWLockShared((PSRWLOCK)v9 + 1);
  StorageProviderInfo = -2147023728;
  v11 = 0LL;
  if ( !*((_QWORD *)v9 + 3) )
    goto LABEL_26;
  while ( 2 )
  {
    v12 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 8 * v11);
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *(_DWORD *)a5 = 0;
    v13 = 0LL;
    v14 = 1;
    while ( v13 < *(_QWORD *)(v12 + 120) )
    {
      v15 = PathComparePaths(*(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(v12 + 112) + 8 * v13) + 24LL), a2);
      v22 = v15;
      if ( (v15 & 0xE) != 0 )
      {
        v19 = 1;
        v21 = 1;
LABEL_42:
        if ( a4 )
        {
          v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                  *(_QWORD *)(*(_QWORD *)(v12 + 112) + 8 * v13),
                  a4);
          v19 = v21;
          v14 = v20;
          v15 = v22;
        }
        if ( a5 )
        {
          if ( !v19 )
            *(_DWORD *)a5 |= 1u;
          if ( (v15 & 2) != 0 )
            *(_DWORD *)a5 |= 2u;
        }
        if ( v14 >= 0 )
          v14 = 0;
        goto LABEL_31;
      }
      v21 = 0;
      v16 = *(_QWORD *)(*(_QWORD *)(v12 + 112) + 8 * v13);
      v17 = *(_WORD **)(v16 + 48);
      if ( v17 )
      {
        if ( *v17 )
        {
          v15 = PathComparePaths(*(LPCWCH *)(v16 + 48), a2);
          v22 = v15;
          if ( (v15 & 0xE) != 0 )
          {
            v19 = 0;
            goto LABEL_42;
          }
        }
      }
LABEL_31:
      ++v13;
      if ( v14 != 1 )
        break;
    }
    v9 = v24;
    if ( v14 )
    {
      if ( (unsigned __int64)++v11 >= *((_QWORD *)v24 + 3) )
        goto LABEL_26;
      continue;
    }
    break;
  }
  if ( a3 )
    StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                            *(const unsigned __int16 ***)(*((_QWORD *)v24 + 2) + 8 * v11),
                            a3);
  else
    StorageProviderInfo = 0;
LABEL_26:
  ReleaseSRWLockShared(SRWLock);
  return (unsigned int)StorageProviderInfo;
}
