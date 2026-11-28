/*
 * XREFs of Windows::Internal::MakeStagedAsyncOperation_CStorageItemResult_Windows::Storage::IStorageFolder__Windows::Storage::StorageFolder_____ptr64_Windows::Internal::ComTaskPoolHandler_IShellItem__lambda_7fcf3782870838d873d2019922978636___ @ 0x18044F744
 * Callers:
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x180453030 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_7fcf3782870838d873d2019922978636____CStorageItemResult_Windows::Storage::IStorageFolder__IShellItem_::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_7fcf3782870838d873d2019922978636____CStorageItemResult_Windows::Storage::IStorageFolder__IShellItem_ @ 0x18044FA7C (Windows--Internal--COperationLambda1_Windows--Internal--CCallAsyncStagedLambda__lambda_7fcf37828.c)
 */

__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation_CStorageItemResult_Windows::Storage::IStorageFolder__Windows::Storage::StorageFolder_____ptr64_Windows::Internal::ComTaskPoolHandler_IShellItem__lambda_7fcf3782870838d873d2019922978636___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> **ppOperation,
        TrustLevel pMarshal1,
        const CStorageLibraryUI::RequestAddFolderAsync::__l11::<lambda_7fcf3782870838d873d2019922978636> *lambda)
{
  IShellItem *v7; // rcx
  TrustLevel v8; // r9d
  Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *v9; // rax

  v7 = (IShellItem *)operator new(0x48uLL, &std::nothrow);
  v9 = 0LL;
  if ( v7 )
    Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_7fcf3782870838d873d2019922978636____CStorageItemResult_Windows::Storage::IStorageFolder__IShellItem_::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_7fcf3782870838d873d2019922978636____CStorageItemResult_Windows::Storage::IStorageFolder__IShellItem_(
      v7,
      lambda);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Internal::INilDelegate,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           L"Windows.Foundation.IAsyncOperation`1<Windows.Storage.StorageFolder>",
           v8,
           v9);
}
