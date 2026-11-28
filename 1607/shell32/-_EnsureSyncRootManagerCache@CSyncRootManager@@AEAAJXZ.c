/*
 * XREFs of ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1801A0A84
 * Callers:
 *     ?GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1801A0AB0 (-GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x180418BC0 (-DoesOverlapWithOtherSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z.c)
 *     ?EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180418DD0 (-EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1804193F0 (-GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?GetStorageProviderBannerHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180419460 (-GetStorageProviderBannerHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderBannerHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180419500 (-GetStorageProviderBannerHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180419630 (-GetStorageProviderHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804196A0 (-GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfo@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x180419710 (-GetStorageProviderInfo@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?MigrateUserSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x180419D80 (-MigrateUserSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManager@@UEAAJPEBG@Z @ 0x180419F80 (-RemoveAllUserSyncRoots@CSyncRootManager@@UEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z @ 0x18041A220 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z @ 0x18041A3E0 (-RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z @ 0x18041A770 (-RemoveUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z @ 0x18041AAF0 (-SetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x18041AFF0 (-SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z @ 0x18041B6C0 (-SetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x1800AC850 (-GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSyncRootManagerCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18025D324 (-InternalRelease@-$ComPtr@VCSyncRootManagerCache@@@WRL@Microsoft@@IEAAKXZ.c)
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
