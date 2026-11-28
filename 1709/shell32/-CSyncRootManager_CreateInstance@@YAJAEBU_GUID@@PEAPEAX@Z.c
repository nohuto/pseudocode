/*
 * XREFs of ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800851B8
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x180001E8C (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     SHELL32_CSyncRootManager_CreateInstance @ 0x1800851B0 (SHELL32_CSyncRootManager_CreateInstance.c)
 *     _anonymous_namespace_::_GetSyncEngineHandlerFromItem @ 0x180378B70 (_anonymous_namespace_--_GetSyncEngineHandlerFromItem.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x180378C48 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18038A020 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 *     _lambda_5326108c6b61b861bf9d0ebfb3384e1e_::operator() @ 0x1803C5060 (_lambda_5326108c6b61b861bf9d0ebfb3384e1e_--operator().c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1803CCA8C (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1803CCF68 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x180011D90 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ??0CSyncRootManager@@QEAA@XZ @ 0x18003FC3C (--0CSyncRootManager@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800401F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@2.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800402F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyn.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootManager_CreateInstance(const struct _GUID *a1, void **a2)
{
  volatile signed __int32 *v2; // rbx
  unsigned int v5; // edi
  CSyncRootManager *v6; // rax
  CSyncRootManager *v7; // rax
  __int64 (__fastcall *v8)(__int64, __int64, void **); // rax
  unsigned int Interface; // eax
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rax
  volatile signed __int32 *v12; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v12 = 0LL;
  v5 = -2147024882;
  v6 = (CSyncRootManager *)operator new(0x50uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
  {
    v7 = CSyncRootManager::CSyncRootManager(v6);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((__int64 *)&v12, (__int64)v7);
    v2 = v12;
    if ( !v12 )
      return v5;
    v8 = **(__int64 (__fastcall ***)(__int64, __int64, void **))v12;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::QueryInterface(
                    (__int64)v12,
                    (__int64)a1,
                    a2);
    else
      Interface = v8((__int64)v12, (__int64)a1, a2);
    v5 = Interface;
  }
  if ( v2 )
  {
    v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::Release(v2);
    else
      v10(v2);
  }
  return v5;
}
