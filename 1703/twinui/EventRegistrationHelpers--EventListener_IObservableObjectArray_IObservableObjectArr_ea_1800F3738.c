/*
 * XREFs of EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register @ 0x1800F3738
 * Callers:
 *     ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800EDDB0 (-RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister_0 @ 0x1800F3908 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800F3908.c)
 *     _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register_0 @ 0x1800F3A70 (_anonymous_namespace_--ObservableObjectArrayBeginEndEventRegistration--Register_0.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_A0xf66ff79d::ObservableObjectArrayBeginEndEventRegistration_IObservableObjectArrayChangedBeginEnd_____ptr64_&___ptr64_ @ 0x1800F3D1C (Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--ObservableObjectA_ea_1800F3D1C.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::_ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_ @ 0x180127830 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_180127830.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x180127838 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_180127838.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register(
        IObservableObjectArrayChangedBeginEnd **pSource,
        IObservableObjectArray *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  HRESULT (__fastcall *Register)(EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd> *, IObservableObjectArray *); // rax
  int v9; // eax
  IObservableObjectArray_vtbl *ptr; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ObservableObjectArrayBeginEndEventRegistration> spRegistration; // [rsp+30h] [rbp+8h] BYREF
  IObservableObjectArray_vtbl *v14; // [rsp+40h] [rbp+18h]

  EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister_0(pSource);
  spRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease();
  v4 = Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_A0xf66ff79d::ObservableObjectArrayBeginEndEventRegistration_IObservableObjectArrayChangedBeginEnd_____ptr64_____ptr64_(
         &spRegistration.ptr_,
         pSource);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = v4;
    v7 = 60;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v7, "Shell\\inc\\EventRegistrationHelpers.h", v6);
    goto LABEL_14;
  }
  Register = spRegistration.ptr_->Register;
  if ( (char *)Register == (char *)anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register_0 )
    v9 = anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register_0((IObservableObjectArray *)spRegistration.ptr_);
  else
    v9 = Register(spRegistration.ptr_, a2);
  v5 = v9;
  if ( v9 < 0 )
  {
    v6 = v9;
    v7 = 61;
    goto LABEL_8;
  }
  ptr = (IObservableObjectArray_vtbl *)spRegistration.ptr_;
  if ( pSource[1] != spRegistration.ptr_ )
  {
    if ( spRegistration.ptr_ )
      spRegistration.ptr_->AddRef(spRegistration.ptr_);
    v14 = (IObservableObjectArray_vtbl *)pSource[1];
    pSource[1] = (IObservableObjectArrayChangedBeginEnd *)ptr;
    Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::_ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_();
  }
  v5 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease();
  return v5;
}
