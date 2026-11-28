/*
 * XREFs of ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18003F854
 * Callers:
 *     ?EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F8F0 (-EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x18003F930 (-GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x180388560 (-DoesOverlapWithOtherSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z.c)
 *     ?GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x180389880 (-GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?GetStorageProviderBannerHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389980 (-GetStorageProviderBannerHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderBannerHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389A20 (-GetStorageProviderBannerHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderCustomStateHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389AC0 (-GetStorageProviderCustomStateHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderCustomStatesFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389B60 (-GetStorageProviderCustomStatesFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderExtendedPropertiesHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389D40 (-GetStorageProviderExtendedPropertiesHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389DE0 (-GetStorageProviderHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389E40 (-GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfo@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x180389EA0 (-GetStorageProviderInfo@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?GetStorageProviderThumbnailProviderFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18038A110 (-GetStorageProviderThumbnailProviderFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MigrateKF@CSyncRootManager@@UEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z @ 0x18038A510 (-MigrateKF@CSyncRootManager@@UEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z.c)
 *     ?MigrateUserSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x18038A9E0 (-MigrateUserSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManager@@UEAAJPEBG@Z @ 0x18038ACA0 (-RemoveAllUserSyncRoots@CSyncRootManager@@UEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z @ 0x18038AF70 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z @ 0x18038B150 (-RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z @ 0x18038B530 (-RemoveUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z @ 0x18038B9E0 (-SetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x18038C270 (-SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z @ 0x18038CBF0 (-SetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x180041180 (-GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x180196F20 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 */

__int64 __fastcall CSyncRootManager::_EnsureSyncRootManagerCache(CSyncRootManager *this)
{
  RTL_SRWLOCK *v1; // rdi
  CSyncRootManagerCache *v3; // rcx
  int SyncRootManagerCache; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (RTL_SRWLOCK *)((char *)this + 64);
  AcquireSRWLockShared((PSRWLOCK)this + 8);
  if ( *((_QWORD *)this + 9) )
  {
    if ( v1 )
      ReleaseSRWLockShared(v1);
    return 0LL;
  }
  else
  {
    if ( v1 )
      ReleaseSRWLockShared(v1);
    AcquireSRWLockExclusive(v1);
    if ( *((_QWORD *)this + 9) )
      goto LABEL_8;
    v3 = (CSyncRootManagerCache *)*((_QWORD *)this + 9);
    if ( v3 )
    {
      *((_QWORD *)this + 9) = 0LL;
      CSyncRootManagerCache::Release(v3);
    }
    SyncRootManagerCache = GetSyncRootManagerCache((struct CSyncRootManagerCache **)this + 9);
    v5 = SyncRootManagerCache;
    if ( SyncRootManagerCache >= 0 )
LABEL_8:
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x377,
        (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)SyncRootManagerCache,
        v7);
    if ( v1 )
      ReleaseSRWLockExclusive(v1);
    return v5;
  }
}
