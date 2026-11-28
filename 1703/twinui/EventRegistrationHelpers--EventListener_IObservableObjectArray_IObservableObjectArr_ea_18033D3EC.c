/*
 * XREFs of EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register_1 @ 0x18033D3EC
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x18033D5A8 (-RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRe.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::_ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_ @ 0x180127830 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_180127830.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x180127838 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_180127838.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::ObservableObjectArrayEventRegistration_A0x1d4753e2::ObservableObjectArrayEventRegistration_IObservableObjectArrayChanged_____ptr64_&___ptr64_ @ 0x18033BFF0 (Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--ObservableObjectA_ea_18033BFF0.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register_1(
        IObservableObjectArrayChanged **pSource,
        IObservableObjectArray *a2)
{
  __int64 *v2; // rdi
  IObservableObjectArray_vtbl *v4; // rcx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  ObservableObjectArrayEventRegistration *ptr; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ObservableObjectArrayEventRegistration> spRegistration; // [rsp+30h] [rbp+8h] BYREF
  __int64 v13; // [rsp+40h] [rbp+18h]

  v2 = (__int64 *)(pSource + 1);
  v4 = (IObservableObjectArray_vtbl *)pSource[1];
  if ( v4 )
  {
    (*((void (__fastcall **)(IObservableObjectArray_vtbl *))v4->QueryInterface + 7))(v4);
    Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease(v2);
  }
  spRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&spRegistration);
  v6 = Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::ObservableObjectArrayEventRegistration_A0x1d4753e2::ObservableObjectArrayEventRegistration_IObservableObjectArrayChanged_____ptr64_____ptr64_(
         &spRegistration.ptr_,
         pSource);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 60;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v8, "Shell\\inc\\EventRegistrationHelpers.h", v6);
    goto LABEL_13;
  }
  v6 = spRegistration.ptr_->Register(spRegistration.ptr_, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 61;
    goto LABEL_7;
  }
  ptr = spRegistration.ptr_;
  if ( (ObservableObjectArrayEventRegistration *)*v2 != spRegistration.ptr_ )
  {
    if ( spRegistration.ptr_ )
      spRegistration.ptr_->AddRef(spRegistration.ptr_);
    v13 = *v2;
    *v2 = (__int64)ptr;
    Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::_ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_();
  }
  v7 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&spRegistration);
  return v7;
}
