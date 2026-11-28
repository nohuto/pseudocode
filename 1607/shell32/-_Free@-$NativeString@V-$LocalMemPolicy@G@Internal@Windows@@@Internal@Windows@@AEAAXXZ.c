/*
 * XREFs of ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008DD6C
 * Callers:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18008DE2C (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1801180F0 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18017B270 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1801A0B84 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180252290 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ??$_InitializeHelper@V_lambda_ad5658365b7ffb5cf2e9507293f328a3_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ad5658365b7ffb5cf2e9507293f328a3_@@@Z @ 0x1803569D4 (--$_InitializeHelper@V_lambda_ad5658365b7ffb5cf2e9507293f328a3_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180357854 (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@PEAPEAVElement@DirectUI@@@Z @ 0x18035822C (-_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@.c)
 *     ??$_InitializeHelper@V_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@Z @ 0x1803FD61C (--$_InitializeHelper@V_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ??1CTransferConfirmation@@UEAA@XZ @ 0x1803FDB0C (--1CTransferConfirmation@@UEAA@XZ.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1804005B4 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x18040109C (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x180418C08 (-DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18041A258 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18041A7A8 (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18041AB38 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18041B708 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x180458F9C (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x180464CF0 (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x18055C6B0 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(__int64 a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
