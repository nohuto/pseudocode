/*
 * XREFs of ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1800820FC
 * Callers:
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x180041800 (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD270 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x180383F80 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x180385554 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18038ACD4 (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x18038AE18 (-RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x18038B378 (-RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1803CCA8C (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1803CCF68 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z @ 0x1803D6AA4 (-CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsErrorNotFoundHResult(int a1)
{
  unsigned int v1; // edx

  v1 = 1;
  if ( (unsigned int)(a1 + 2147024894) > 1 )
    return a1 == -2147023728;
  return v1;
}
