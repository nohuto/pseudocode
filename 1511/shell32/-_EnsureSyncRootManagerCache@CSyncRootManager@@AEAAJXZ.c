/*
 * XREFs of ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18021DA4C
 * Callers:
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x1803F5050 (-DoesOverlapWithOtherSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z.c)
 *     ?EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1803F5260 (-EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1803F55E0 (-GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?GetStorageProviderHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F5700 (-GetStorageProviderHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F5820 (-GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfo@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x1803F5940 (-GetStorageProviderInfo@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1803F5E50 (-GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?MigrateUserSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x1803F6300 (-MigrateUserSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManager@@UEAAJPEBG@Z @ 0x1803F6510 (-RemoveAllUserSyncRoots@CSyncRootManager@@UEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z @ 0x1803F67B0 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z @ 0x1803F6970 (-RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z @ 0x1803F6D00 (-RemoveUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z @ 0x1803F7110 (-SetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803F7590 (-SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z @ 0x1803F7C40 (-SetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSyncRootManagerCache@@@WRL@Microsoft@@IEAAKXZ @ 0x1802219FC (-InternalRelease@-$ComPtr@VCSyncRootManagerCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x1803F5B20 (-GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z.c)
 */

__int64 __fastcall CSyncRootManager::_EnsureSyncRootManagerCache(CSyncRootManager *this)
{
  __int64 result; // rax
  struct CSyncRootManagerCache **v2; // rbx

  result = 0LL;
  v2 = (struct CSyncRootManagerCache **)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    Microsoft::WRL::ComPtr<CSyncRootManagerCache>::InternalRelease((char *)this + 24);
    return GetSyncRootManagerCache(v2);
  }
  return result;
}
