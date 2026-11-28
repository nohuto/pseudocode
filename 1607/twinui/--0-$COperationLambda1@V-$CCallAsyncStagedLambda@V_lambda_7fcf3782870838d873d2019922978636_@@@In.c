/*
 * XREFs of ??0?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_7fcf3782870838d873d2019922978636_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@QEAA@PEAUIShellItem@@AEBV_lambda_7fcf3782870838d873d2019922978636_@@@Z @ 0x18052024C
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@PEAVStorageFolder@Storage@Windows@@VComTaskPoolHandler@Internal@4@UIShellItem@@V_lambda_7fcf3782870838d873d2019922978636_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@1@W4TrustLevel@@PEAUIShellItem@@AEBV_lambda_7fcf3782870838d873d2019922978636_@@@Z @ 0x18051FF04 (--$MakeStagedAsyncOperation@V-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@PEAVStorage.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1802CA0E4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??$Initialize@UIShellItem@@@?$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJPEAUIShellItem@@@Z @ 0x18051FB04 (--$Initialize@UIShellItem@@@-$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJPEAUIShel.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_7fcf3782870838d873d2019922978636_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_7fcf3782870838d873d2019922978636_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>(
        __int64 a1,
        IUnknown *a2,
        __int64 *a3)
{
  __int64 v6; // rcx

  *(_QWORD *)a1 = &Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_7fcf3782870838d873d2019922978636_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  v6 = *a3;
  *(_QWORD *)(a1 + 24) = *a3;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 32),
    (const struct Windows::Internal::AsyncWindowOperation *)(a3 + 1));
  *(_QWORD *)(a1 + 64) = a3[5];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 64));
  *(_DWORD *)(a1 + 8) = Windows::Internal::GitPtrSupportsAgile<IShellItem>::Initialize<IShellItem>(
                          (__int64 *)(a1 + 16),
                          a2);
  return a1;
}
