/*
 * XREFs of _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x1804502D8
 * Callers:
 *     Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_7fcf3782870838d873d2019922978636____CStorageItemResult_Windows::Storage::IStorageFolder__IShellItem_::Run @ 0x180453440 (Windows--Internal--COperationLambda1_Windows--Internal--CCallAsyncStagedLambda__lam_ea_180453440.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1801C8D38 (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1801CB668 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802F97A4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x1803A63D8 (--0CPickerParameters@@QEAA@XZ.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x1803A78CC (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1803A7A80 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x1803A7C60 (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803AA230 (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_5a99f773e0db24828f9eea8195ed60ac___ @ 0x18044EDA4 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_5a99f773e0db24828f9eea8195ed60ac___.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x18044EEF4 (--$CreateRefCountedObj@VCCallerInformation@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VCCallerInforma.c)
 *     ?Initialize@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAUIShellItem@@W4STORAGEITEM_CREATION_FLAGS@@PEBGPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1804521E0 (-Initialize@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAUIShellItem@@W4STORA.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x1804541F8 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 *     SHLoadLibraryFromItem @ 0x180454408 (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall lambda_7fcf3782870838d873d2019922978636_::operator()(
        Microsoft::WRL::ComPtr<ITaskService> **stage,
        unsigned int hr,
        IShellItem *psiLibrary,
        IShellItem *result,
        CStorageItemResult<Windows::Storage::IStorageFolder> *a5)
{
  HRESULT Owner; // edi
  IShellItem *v9; // r9
  IStreamedFileDataRequestedCallback *ptr; // rbx
  unsigned int v11; // r8d
  unsigned int v12; // edx
  const _GUID *v13; // r8
  unsigned int v14; // eax
  IStreamedFileDataRequestedCallback **hwnd; // [rsp+20h] [rbp-E0h]
  Microsoft::WRL::ComPtr<IShellLibrary> splib; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<CFilePickerInvoker> spFilePickerInvoker; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> spCallback; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v21; // [rsp+50h] [rbp-B0h] BYREF
  CPickerParameters params; // [rsp+60h] [rbp-A0h] BYREF

  Owner = (int)psiLibrary;
  if ( hr == 1 )
  {
    if ( (int)psiLibrary >= 0 )
    {
      CPickerParameters::CPickerParameters(&params);
      Owner = CStorageLibraryUI::s_InitializePickerParams(v9, &params);
      if ( Owner >= 0 )
      {
        CreateRefCountedObj<CCallerInformation>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spCallback);
        ptr = spCallback.ptr_;
        if ( spCallback.ptr_ )
        {
          CCallerInformation::CopyTo(
            (const PICKER_CALLER_INFORMATION *)((unsigned __int64)&stage[5][1] & -(__int64)(stage[5] != 0LL)),
            (PICKER_CALLER_INFORMATION *)((unsigned __int128)&spCallback.ptr_[1] & ((unsigned __int128)-(__int128)(unsigned __int64)spCallback.ptr_ >> 64)));
          spFilePickerInvoker.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFilePickerInvoker);
          v21.ptr_ = (IAppLayoutItem *)ptr;
          spCallback.ptr_ = (IStreamedFileDataRequestedCallback *)&params;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
          Owner = CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_5a99f773e0db24828f9eea8195ed60ac___(
                    (CStorageLibraryUI::RequestAddFolderAsync::__l11::<lambda_7fcf3782870838d873d2019922978636>::()::__l11::<lambda_5a99f773e0db24828f9eea8195ed60ac> *)*stage,
                    (CFilePickerInvoker **)&spCallback,
                    (ITaskService **)&spFilePickerInvoker);
          ptr->Release(ptr);
          if ( Owner >= 0 )
          {
            Owner = Windows::Internal::AsyncWindowOperation::GetOwner(
                      (Windows::Internal::AsyncWindowOperation *)(stage + 1),
                      (HWND__ **)&splib);
            if ( Owner >= 0 )
            {
              spShellItem.ptr_ = 0LL;
              spCallback.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
              Owner = CFilePickerInvoker::ShowAndPickSingle(
                        spFilePickerInvoker.ptr_,
                        (HWND__ *)splib.ptr_,
                        v11,
                        &spShellItem.ptr_,
                        &spCallback.ptr_);
              if ( Owner >= 0 && spShellItem.ptr_ )
              {
                splib.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&splib);
                Owner = SHLoadLibraryFromItem(result, v12, v13, (void **)&splib.ptr_);
                if ( Owner >= 0 )
                {
                  Owner = splib.ptr_->AddFolder(splib.ptr_, spShellItem.ptr_);
                  if ( Owner >= 0 )
                  {
                    Owner = splib.ptr_->Commit(splib.ptr_);
                    if ( Owner >= 0 )
                      Owner = CStorageItemResult<Windows::Storage::IStorageFolder>::Initialize(
                                a5,
                                spShellItem.ptr_,
                                SICF_ADVANCED_SHAPES_ALLOWED|SICF_ALLOW_NAMESPACE_JUNCTION|SICF_DELETE_NOT_ALLOWED_IF_CONTAINER,
                                (const wchar_t *)stage[5][2].ptr_,
                                (IStreamedFileDataRequestedCallback *)hwnd);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&splib);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*stage + 5);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFilePickerInvoker);
        }
        else
        {
          Owner = -2147024882;
        }
        if ( ptr )
          ptr->Release(ptr);
      }
      CPickerParameters::Clear(&params);
    }
  }
  else if ( hr == 2 )
  {
    Owner = CAsyncForwarder<CFilePickerInvoker>::Cancel((CAsyncForwarder<CFilePickerInvoker> *)*stage);
  }
  v14 = Windows::Internal::CResultBase::MapErrorIfCanceled(&a5->Windows::Internal::CResultBase, Owner);
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)(stage + 1),
           hr,
           v14,
           (const Windows::Internal::CResultBase *)((unsigned __int64)&a5->Windows::Internal::CResultBase & -(__int64)(a5 != 0LL)));
}
