/*
 * XREFs of ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DD82C
 * Callers:
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x18009D594 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180151CDC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x180213C68 (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 *     ??$_InitializeHelper@V_lambda_d4ba914987f794892f4795c2784b6fbf_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_d4ba914987f794892f4795c2784b6fbf_@@@Z @ 0x1802EB610 (--$_InitializeHelper@V_lambda_d4ba914987f794892f4795c2784b6fbf_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802EC284 (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@PEAPEAVElement@DirectUI@@@Z @ 0x1802ECC58 (-_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@.c)
 *     ??$_InitializeHelper@V_lambda_54c282021b227f38ee2914b3123e6cfb_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_54c282021b227f38ee2914b3123e6cfb_@@@Z @ 0x1803D886C (--$_InitializeHelper@V_lambda_54c282021b227f38ee2914b3123e6cfb_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ??1CTransferConfirmation@@UEAA@XZ @ 0x1803D8D9C (--1CTransferConfirmation@@UEAA@XZ.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1803DB5AC (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803DC0E4 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803DDB70 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803F5098 (-DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1803F5EB0 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803F67E8 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803F6D38 (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803F7158 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803F7C88 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?_LoadManifestForPackage@CPackageInformation@@AEAAJPEBGPEAPEAUIXMLDOMDocument@@@Z @ 0x1803FF6FC (-_LoadManifestForPackage@CPackageInformation@@AEAAJPEBGPEAPEAUIXMLDOMDocument@@@Z.c)
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x1803FFB18 (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x18043D1D8 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18043D734 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     sub_180584D20 @ 0x180584D20 (sub_180584D20.c)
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
