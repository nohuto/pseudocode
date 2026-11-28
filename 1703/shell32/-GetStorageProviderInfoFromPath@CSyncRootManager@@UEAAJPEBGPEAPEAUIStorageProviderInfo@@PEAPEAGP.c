/*
 * XREFs of ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800509C0
 * Callers:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x180050090 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 * Callees:
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1800251A8 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x180050E38 (-GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18006B774 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x180094164 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x180095AF0 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x18019B764 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderInfoFromPath(
        CSyncRootManager *this,
        const unsigned __int16 *a2,
        struct IStorageProviderInfo **a3,
        unsigned __int16 **a4,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a5)
{
  __int64 result; // rax
  struct CSyncRootManagerCache **v8; // rdi
  struct CSyncRootManagerCache *v9; // rbp
  int StorageProviderInfo; // r13d
  __int64 v11; // r15
  __int64 v12; // r14
  unsigned __int64 v13; // rdi
  int v14; // r12d
  char v15; // cl
  int v16; // eax
  __int64 v17; // rcx
  _WORD *v18; // rax
  HANDLE v19; // rcx
  int v20; // eax
  int v21; // [rsp+30h] [rbp-2A8h]
  char v22; // [rsp+34h] [rbp-2A4h]
  struct CSyncRootManagerCache *v24; // [rsp+40h] [rbp-298h]
  RTL_SRWLOCK *SRWLock; // [rsp+50h] [rbp-288h]
  unsigned __int16 v27[260]; // [rsp+60h] [rbp-278h] BYREF
  HANDLE hMutex; // [rsp+268h] [rbp-70h]
  char v29; // [rsp+270h] [rbp-68h]

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  result = 0LL;
  v8 = (struct CSyncRootManagerCache **)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
    result = GetSyncRootManagerCache(v8);
  if ( (int)result < 0 )
    return result;
  v9 = *v8;
  v24 = *v8;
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
    StorageProviderInfo = StringCchPrintfW(v27, 0x104uLL, L"%s\\%s", L"Global", L"SyncRootManager");
    if ( StorageProviderInfo >= 0 )
      StorageProviderInfo = CBaseMutex::Lock((CBaseMutex *)v27, 0xFFFFFFFF);
    if ( StorageProviderInfo >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v9 + 1);
      StorageProviderInfo = CSyncRootManagerCache::_EnsureCachedValues(v9);
      ReleaseSRWLockExclusive((PSRWLOCK)v9 + 1);
    }
    v19 = hMutex;
    if ( hMutex )
    {
      if ( v29 )
      {
        ReleaseMutex(hMutex);
        v19 = hMutex;
        v29 = 0;
      }
      CloseHandle(v19);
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
    goto LABEL_30;
  while ( 2 )
  {
    v12 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 8 * v11);
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *(_DWORD *)a5 = 0;
    v13 = 0LL;
    v14 = 1;
    while ( v13 < *(_QWORD *)(v12 + 176) )
    {
      v15 = PathComparePaths(*(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 8 * v13) + 24LL), a2);
      v22 = v15;
      v16 = v15 & 0xE;
      v21 = v16;
      if ( (v15 & 0xE) != 0 )
        goto LABEL_43;
      v17 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 8 * v13);
      v18 = *(_WORD **)(v17 + 48);
      if ( v18 )
      {
        if ( *v18 )
        {
          v22 = PathComparePaths(*(LPCWCH *)(v17 + 48), a2);
          v15 = v22;
          if ( (v22 & 0xE) != 0 )
          {
            v16 = 0;
LABEL_43:
            if ( a4 )
            {
              v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                      *(_QWORD *)(*(_QWORD *)(v12 + 168) + 8 * v13),
                      a4);
              v15 = v22;
              v14 = v20;
              v16 = v21;
            }
            if ( a5 )
            {
              if ( !v16 )
                *(_DWORD *)a5 |= 1u;
              if ( (v15 & 2) != 0 )
                *(_DWORD *)a5 |= 2u;
            }
            if ( v14 >= 0 )
              v14 = 0;
          }
        }
      }
      ++v13;
      if ( v14 != 1 )
        break;
    }
    v9 = v24;
    if ( v14 )
    {
      if ( (unsigned __int64)++v11 >= *((_QWORD *)v24 + 3) )
        goto LABEL_30;
      continue;
    }
    break;
  }
  if ( a3 )
    StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                            *(CStorageProviderRootsCache **)(*((_QWORD *)v24 + 2) + 8 * v11),
                            a3);
  else
    StorageProviderInfo = 0;
LABEL_30:
  ReleaseSRWLockShared(SRWLock);
  return (unsigned int)StorageProviderInfo;
}
