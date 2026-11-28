/*
 * XREFs of ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18003F990
 * Callers:
 *     ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@@Z @ 0x180031B9C (-IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@@Z @ 0x1800BF4F4 (-GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProvider.c)
 * Callees:
 *     ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x180041180 (-GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z.c)
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800412E0 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x180041454 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18008F8F0 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD270 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x180196F20 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderInfoFromPath(
        CSyncRootManager *this,
        const unsigned __int16 *a2,
        struct IStorageProviderInfo **a3,
        unsigned __int16 **a4,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a5)
{
  RTL_SRWLOCK *v8; // rbx
  CSyncRootManagerCache *v9; // rcx
  int SyncRootManagerCache; // eax
  int StorageProviderInfo; // edi
  __int64 v12; // rbp
  int v13; // r13d
  __int64 v14; // rbx
  HANDLE v16; // rcx
  int v17; // [rsp+20h] [rbp-298h]
  WCHAR Name[260]; // [rsp+40h] [rbp-278h] BYREF
  HANDLE hMutex; // [rsp+248h] [rbp-70h]
  char v21; // [rsp+250h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  v8 = (RTL_SRWLOCK *)((char *)this + 24);
  AcquireSRWLockShared((PSRWLOCK)this + 3);
  if ( *((_QWORD *)this + 4) )
  {
    if ( v8 )
      ReleaseSRWLockShared(v8);
  }
  else
  {
    if ( v8 )
      ReleaseSRWLockShared(v8);
    AcquireSRWLockExclusive(v8);
    if ( !*((_QWORD *)this + 4) )
    {
      v9 = (CSyncRootManagerCache *)*((_QWORD *)this + 4);
      if ( v9 )
      {
        *((_QWORD *)this + 4) = 0LL;
        CSyncRootManagerCache::Release(v9);
      }
      SyncRootManagerCache = GetSyncRootManagerCache((struct CSyncRootManagerCache **)this + 4);
      StorageProviderInfo = SyncRootManagerCache;
      if ( SyncRootManagerCache < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x377,
          (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)SyncRootManagerCache,
          v17);
        if ( v8 )
          ReleaseSRWLockExclusive(v8);
        return (unsigned int)StorageProviderInfo;
      }
    }
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
  }
  v12 = *((_QWORD *)this + 4);
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  StorageProviderInfo = 0;
  if ( *(_DWORD *)(v12 + 4) != SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
    hMutex = 0LL;
    v21 = 0;
    Name[0] = 0;
    StorageProviderInfo = StringCchPrintfW(Name, 0x104uLL, L"%s\\%s", L"Global", L"SyncRootManager");
    if ( StorageProviderInfo >= 0 )
      StorageProviderInfo = CBaseMutex::Lock(Name, 0xFFFFFFFF);
    if ( StorageProviderInfo >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(v12 + 8));
      StorageProviderInfo = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)v12);
      ReleaseSRWLockExclusive((PSRWLOCK)(v12 + 8));
    }
    v16 = hMutex;
    if ( hMutex )
    {
      if ( v21 )
      {
        ReleaseMutex(hMutex);
        v16 = hMutex;
        v21 = 0;
      }
      CloseHandle(v16);
      hMutex = 0LL;
    }
  }
  v13 = 0;
  if ( StorageProviderInfo >= 0 )
  {
    AcquireSRWLockShared((PSRWLOCK)(v12 + 8));
    v14 = 0LL;
    StorageProviderInfo = -2147023728;
    if ( *(_QWORD *)(v12 + 24) )
    {
      while ( CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
                *(CStorageProviderRootsCache **)(*(_QWORD *)(v12 + 16) + 8 * v14),
                a2,
                a4,
                a5) )
      {
        if ( a5 )
          v13 |= *(_DWORD *)a5;
        if ( (unsigned __int64)++v14 >= *(_QWORD *)(v12 + 24) )
          goto LABEL_29;
      }
      if ( a3 )
        StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                                *(CStorageProviderRootsCache **)(*(_QWORD *)(v12 + 16) + 8 * v14),
                                a3);
      else
        StorageProviderInfo = 0;
    }
LABEL_29:
    ReleaseSRWLockShared((PSRWLOCK)(v12 + 8));
  }
  if ( StorageProviderInfo == -2147023728 && a5 && (v13 & 4) != 0 )
    *(_DWORD *)a5 |= 4u;
  return (unsigned int)StorageProviderInfo;
}
