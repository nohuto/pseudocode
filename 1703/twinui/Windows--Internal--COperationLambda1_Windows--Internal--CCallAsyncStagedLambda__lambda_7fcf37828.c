/*
 * XREFs of Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_7fcf3782870838d873d2019922978636____CStorageItemResult_Windows::Storage::IStorageFolder__IShellItem_::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_7fcf3782870838d873d2019922978636____CStorageItemResult_Windows::Storage::IStorageFolder__IShellItem_ @ 0x18044FA7C
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_CStorageItemResult_Windows::Storage::IStorageFolder__Windows::Storage::StorageFolder_____ptr64_Windows::Internal::ComTaskPoolHandler_IShellItem__lambda_7fcf3782870838d873d2019922978636___ @ 0x18044F744 (Windows--Internal--MakeStagedAsyncOperation_CStorageItemResult_Windows--Storage--IStorageFolder_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801C2998 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??$Initialize@UIShellItem@@@?$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJPEAUIShellItem@@@Z @ 0x18044F360 (--$Initialize@UIShellItem@@@-$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJPEAUIShel.c)
 */

void __fastcall Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_7fcf3782870838d873d2019922978636____CStorageItemResult_Windows::Storage::IStorageFolder__IShellItem_::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_7fcf3782870838d873d2019922978636____CStorageItemResult_Windows::Storage::IStorageFolder__IShellItem_(
        IShellItem *pMarshal1,
        IShellItem *lambda,
        __int64 a3)
{
  IShellItem_vtbl *v6; // rcx

  pMarshal1->__vftable = (IShellItem_vtbl *)Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_7fcf3782870838d873d2019922978636____CStorageItemResult_Windows::Storage::IStorageFolder__IShellItem_::_vftable_;
  pMarshal1[2].__vftable = 0LL;
  v6 = *(IShellItem_vtbl **)a3;
  pMarshal1[3].__vftable = *(IShellItem_vtbl **)a3;
  if ( v6 )
    (*((void (__fastcall **)(IShellItem_vtbl *))v6->QueryInterface + 1))(v6);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&pMarshal1[4],
    (const Windows::Internal::AsyncWindowOperation *)(a3 + 8));
  pMarshal1[8].__vftable = *(IShellItem_vtbl **)(a3 + 40);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pMarshal1[8]);
  LODWORD(pMarshal1[1].__vftable) = Windows::Internal::GitPtrSupportsAgile<IShellItem>::Initialize<IShellItem>(
                                      (Windows::Internal::GitPtrSupportsAgile<IShellItem> *)&pMarshal1[2],
                                      lambda);
}
