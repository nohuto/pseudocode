/*
 * XREFs of ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180096408
 * Callers:
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180022090 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x180094164 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x180095D3C (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803832E0 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803848C4 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803891F0 (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x180389334 (-RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x180389884 (-RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1803C94FC (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1803C99D8 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z @ 0x1803D333C (-CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z.c)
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
