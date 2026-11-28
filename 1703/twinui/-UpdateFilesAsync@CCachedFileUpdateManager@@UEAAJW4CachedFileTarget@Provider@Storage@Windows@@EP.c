/*
 * XREFs of ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1803AA660
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1803A5388 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CAsyn.c)
 *     Windows::Internal::MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64_Windows::Internal::ComTaskPoolHandler_IPickerInitializationInfo__lambda_4409765e03769e21b498f9ed2fa703cf___ @ 0x1803A59E4 (Windows--Internal--MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows--Foundatio.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1803A93A8 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x1803AA9B8 (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?_GetOwnerHWND@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@PEAPEAUHWND__@@@Z @ 0x1803AAB58 (-_GetOwnerHWND@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@PEAPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCachedFileUpdateManager::UpdateFilesAsync(
        CCachedFileUpdateManager *this,
        Windows::Storage::Provider::CachedFileTarget target,
        unsigned __int8 userInterfaceAllowed,
        IInspectable *pWindowInformation,
        IInspectable *pFilesObjectHolder,
        Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *> **ppAsyncOperation)
{
  Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *> **v9; // r12
  CCachedFileUpdateManager *v10; // rcx
  int UpdateItemArray; // edi
  BOOL v12; // eax
  CAsyncForwarder<CFilePickerInvoker> *ptr; // rbx
  TrustLevel v14; // r8d
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+38h] [rbp-28h] BYREF
  CCachedFileUpdateManager::UpdateFilesAsync::__l11::<lambda_4409765e03769e21b498f9ed2fa703cf> v17; // [rsp+48h] [rbp-18h]
  Microsoft::WRL::ComPtr<CAsyncForwarder<CFilePickerInvoker> > spAsyncForwarderFilePickerInvoker; // [rsp+90h] [rbp+30h] BYREF

  v9 = ppAsyncOperation;
  *ppAsyncOperation = 0LL;
  HIDWORD(this[-1]._params.updateContentId) = target != CachedFileTarget_Local;
  IUnknown_Set((IUnknown **)&this[-1]._params.providerAppUserModelId, pWindowInformation);
  UpdateItemArray = CCachedFileUpdateManager::_CreateUpdateItemArray(
                      (CCachedFileUpdateManager *)((char *)this - 328),
                      pFilesObjectHolder);
  if ( UpdateItemArray >= 0 )
  {
    UpdateItemArray = CCachedFileUpdateManager::_GetOwnerHWND(v10, pWindowInformation, (HWND__ **)&ppAsyncOperation);
    if ( UpdateItemArray >= 0 )
    {
      v12 = ppAsyncOperation && userInterfaceAllowed;
      LODWORD(this[-1]._params.updateContentId) = v12;
      Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>>(&spAsyncForwarderFilePickerInvoker);
      ptr = spAsyncForwarderFilePickerInvoker.ptr_;
      if ( spAsyncForwarderFilePickerInvoker.ptr_ )
      {
        CCallerInformation::PopulateFromCallingProcess(
          (CCallerInformation *)&this[-1]._callerInformation.pszAppId,
          0LL,
          0LL);
        v17.hwndOwner = (HWND__ *)ppAsyncOperation;
        v17.spAsyncForwarderFilePickerInvoker.ptr_ = ptr;
        ptr->AddRef(ptr);
        handler._apartment = STA;
        handler._options = 128;
        handler._dwThreadId = 0;
        UpdateItemArray = Windows::Internal::MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64_Windows::Internal::ComTaskPoolHandler_IPickerInitializationInfo__lambda_4409765e03769e21b498f9ed2fa703cf___(
                            &handler,
                            v9,
                            v14,
                            (const CCachedFileUpdateManager::UpdateFilesAsync::__l11::<lambda_4409765e03769e21b498f9ed2fa703cf> *)(((unsigned __int64)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil> > >,1,0> + 32) & -(__int64)(this != (CCachedFileUpdateManager *)328)));
        v17.spAsyncForwarderFilePickerInvoker.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      else
      {
        UpdateItemArray = -2147024882;
      }
      if ( ptr )
      {
        spAsyncForwarderFilePickerInvoker.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
  }
  return (unsigned int)UpdateItemArray;
}
