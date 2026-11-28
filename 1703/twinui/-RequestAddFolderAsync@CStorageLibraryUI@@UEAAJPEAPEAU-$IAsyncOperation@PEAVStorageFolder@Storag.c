/*
 * XREFs of ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x180453030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801C2998 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z @ 0x1801C29EC (--0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1801C3E98 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1803A5388 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CAsyn.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1803A93A8 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x18044EEF4 (--$CreateRefCountedObj@VCCallerInformation@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VCCallerInforma.c)
 *     Windows::Internal::MakeStagedAsyncOperation_CStorageItemResult_Windows::Storage::IStorageFolder__Windows::Storage::StorageFolder_____ptr64_Windows::Internal::ComTaskPoolHandler_IShellItem__lambda_7fcf3782870838d873d2019922978636___ @ 0x18044F744 (Windows--Internal--MakeStagedAsyncOperation_CStorageItemResult_Windows--Storage--IStorageFolder_.c)
 *     _lambda_7fcf3782870838d873d2019922978636_::__lambda_7fcf3782870838d873d2019922978636_ @ 0x18044FFB4 (_lambda_7fcf3782870838d873d2019922978636_--__lambda_7fcf3782870838d873d2019922978636_.c)
 */

__int64 __fastcall CStorageLibraryUI::RequestAddFolderAsync(
        CStorageLibraryUI *this,
        Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> **ppOperation)
{
  CAsyncForwarder<CFilePickerInvoker> *ptr; // rbx
  int v5; // esi
  CRefCountedObject<CCallerInformation> *v6; // rdi
  const CStorageLibraryUI::RequestAddFolderAsync::__l11::<lambda_7fcf3782870838d873d2019922978636> *v7; // r9
  TrustLevel v8; // r8d
  Windows::Internal::ComTaskPoolHandler v10; // [rsp+30h] [rbp-29h] BYREF
  Windows::Internal::AsyncWindowOperation awo; // [rsp+40h] [rbp-19h] BYREF
  CStorageLibraryUI::RequestAddFolderAsync::__l11::<lambda_7fcf3782870838d873d2019922978636> v12; // [rsp+60h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CCallerInformation> > spCallerInformation; // [rsp+C8h] [rbp+6Fh] BYREF

  *ppOperation = 0LL;
  Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>>((Microsoft::WRL::ComPtr<CAsyncForwarder<CFilePickerInvoker> > *)&spCallerInformation);
  ptr = (CAsyncForwarder<CFilePickerInvoker> *)spCallerInformation.ptr_;
  if ( spCallerInformation.ptr_ )
  {
    CreateRefCountedObj<CCallerInformation>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spCallerInformation);
    v6 = spCallerInformation.ptr_;
    if ( spCallerInformation.ptr_ )
    {
      v5 = CCallerInformation::PopulateFromCallingProcess(&spCallerInformation.ptr_->CCallerInformation, 0LL, 0LL);
      if ( v5 >= 0 )
      {
        Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(&awo, TraceLogging);
        v12.spAsyncForwarderFilePickerInvoker.ptr_ = ptr;
        if ( ptr )
          ptr->AddRef(ptr);
        Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(&v12.awo, &awo);
        v12.spCallerInformation.ptr_ = v6;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v12.spCallerInformation);
        v7 = *(const CStorageLibraryUI::RequestAddFolderAsync::__l11::<lambda_7fcf3782870838d873d2019922978636> **)&this->gap18;
        v10._dwThreadId = 0;
        v10._apartment = STA;
        v10._options = 128;
        v5 = Windows::Internal::MakeStagedAsyncOperation_CStorageItemResult_Windows::Storage::IStorageFolder__Windows::Storage::StorageFolder_____ptr64_Windows::Internal::ComTaskPoolHandler_IShellItem__lambda_7fcf3782870838d873d2019922978636___(
               &v10,
               ppOperation,
               v8,
               v7);
        lambda_7fcf3782870838d873d2019922978636_::__lambda_7fcf3782870838d873d2019922978636_((__int64 *)&v12);
        Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(&awo);
      }
    }
    else
    {
      v5 = -2147024882;
    }
    if ( v6 )
      v6->Release(v6);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v5;
}
