/*
 * XREFs of ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F4D3C
 * Callers:
 *     SHELL32_CSyncRootManager_CreateInstance @ 0x1802C0E50 (SHELL32_CSyncRootManager_CreateInstance.c)
 *     ?_GetSyncEngineHandlerFromItem@?A0x7edcad45@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x1803E3358 (-_GetSyncEngineHandlerFromItem@-A0x7edcad45@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderHandlerPr.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x1803E3438 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803F5A30 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 *     ?GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F5BEC (-GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     sub_180435FB8 @ 0x180435FB8 (sub_180435FB8.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x18043D1D8 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18043D734 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     sub_180455DFC @ 0x180455DFC (sub_180455DFC.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSyncRootManager@@QEAA@XZ @ 0x18021DA7C (--0CSyncRootManager@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802218CC (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x180221A20 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 */

__int64 __fastcall CSyncRootManager_CreateInstance(const struct _GUID *a1, void **a2)
{
  __int64 v2; // rbx
  unsigned int v5; // esi
  CSyncRootManager *v6; // rax
  CSyncRootManager *v7; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  v5 = -2147024882;
  v6 = (CSyncRootManager *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)SecuritySet = v6;
  if ( v6 )
  {
    v7 = CSyncRootManager::CSyncRootManager(v6);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v10, (__int64)v7);
    *(_QWORD *)SecuritySet = 0LL;
    v2 = v10;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>((void **)SecuritySet);
  if ( v2 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v2)(v2, a1, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v5;
}
