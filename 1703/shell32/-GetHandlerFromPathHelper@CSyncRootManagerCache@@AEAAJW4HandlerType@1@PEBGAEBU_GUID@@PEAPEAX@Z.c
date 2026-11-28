/*
 * XREFs of ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18001AA04
 * Callers:
 *     ?GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18001A960 (-GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderBannerHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803881E0 (-GetStorageProviderBannerHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderCustomStateHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180388280 (-GetStorageProviderCustomStateHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderThumbnailProviderFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803884F0 (-GetStorageProviderThumbnailProviderFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18001ADB4 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1800944F0 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x180095AF0 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800965DC (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetHandlerFromPathHelper(
        RTL_SRWLOCK *a1,
        int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // edi
  struct IStorageProviderInfo *v9; // rbx
  __int64 v10; // r14
  int StorageProviderInfo; // eax
  int v12; // eax
  struct IStorageProviderInfo *v15; // [rsp+38h] [rbp-50h] BYREF

  *a5 = 0LL;
  v8 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper((CSyncRootManagerCache *)a1);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    v15 = 0LL;
    AcquireSRWLockShared(a1 + 1);
    v10 = 0LL;
    v8 = -2147023728;
    if ( a1[3].Ptr )
    {
      while ( CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
                *((CStorageProviderRootsCache **)a1[2].Ptr + v10),
                a3,
                0LL,
                0LL) )
      {
        if ( (PVOID)++v10 >= a1[3].Ptr )
          goto LABEL_5;
      }
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v15);
      StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                              *((CStorageProviderRootsCache **)a1[2].Ptr + v10),
                              &v15);
      v9 = v15;
      v8 = StorageProviderInfo;
    }
LABEL_5:
    ReleaseSRWLockShared(a1 + 1);
    if ( v8 < 0 )
      goto LABEL_9;
    v8 = -2147418113;
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 144LL))(
                  v9,
                  a4,
                  a5);
          break;
        case 2:
          v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 168LL))(
                  v9,
                  a4,
                  a5);
          break;
        case 3:
          v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, const unsigned __int16 *, __int64, _QWORD *))(*(_QWORD *)v9 + 192LL))(
                  v9,
                  a3,
                  a4,
                  a5);
          break;
        default:
          goto LABEL_9;
      }
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 120LL))(
              v9,
              a4,
              a5);
    }
    v8 = v12;
LABEL_9:
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v15);
  }
  return (unsigned int)v8;
}
