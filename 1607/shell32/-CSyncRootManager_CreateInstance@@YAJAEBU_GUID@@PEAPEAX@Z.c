/*
 * XREFs of ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18007F95C
 * Callers:
 *     SHELL32_CSyncRootManager_CreateInstance @ 0x18007F950 (SHELL32_CSyncRootManager_CreateInstance.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18017B270 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     _anonymous_namespace_::_GetSyncEngineHandlerFromItem @ 0x180408C24 (_anonymous_namespace_--_GetSyncEngineHandlerFromItem.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x180408D04 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x180419800 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 *     ?GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804198EC (-GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_::operator() @ 0x180453B58 (_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_--operator().c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x180458F9C (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::operator() @ 0x180460B74 (_lambda_7bf29596f9645d0911dd60e2d8c4e05c_--operator().c)
 * Callees:
 *     ?Attach@?$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@Z @ 0x18007C000 (-Attach@-$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@.c)
 *     ??0CSyncRootManager@@QEAA@XZ @ 0x1800AC4EC (--0CSyncRootManager@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3160 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISyncRootManager@@U-$InterfaceList@UISyncRootMa.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F3220 (-Release@-$RuntimeClass@U-$InterfaceList@UISyncRootManager@@U-$InterfaceList@UISyncRootManagerPr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootManager_CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v4; // edi
  CSyncRootManager *v5; // rax
  CSyncRootManager *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v8)(_QWORD, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax
  void (__fastcall *v10)(_QWORD); // rax
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, void **); // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = -2147024882;
  v5 = (CSyncRootManager *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v6 = CSyncRootManager::CSyncRootManager(v5);
    Microsoft::WRL::ComPtr<StartPinUnpinContextMenu>::Attach((__int64 *)&v12, (__int64)v6);
    v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
    if ( v12 )
    {
      v8 = **v12;
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v12,
                      a1,
                      a2);
      else
        Interface = v8(v12, a1, a2);
      v4 = Interface;
      v10 = (void (__fastcall *)(_QWORD))(*v7)[2];
      if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
      else
        v10(v7);
    }
  }
  return v4;
}
