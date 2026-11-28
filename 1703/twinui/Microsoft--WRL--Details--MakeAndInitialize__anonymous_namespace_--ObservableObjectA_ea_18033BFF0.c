/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::ObservableObjectArrayEventRegistration_A0x1d4753e2::ObservableObjectArrayEventRegistration_IObservableObjectArrayChanged_____ptr64_&___ptr64_ @ 0x18033BFF0
 * Callers:
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register_1 @ 0x18033D3EC (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_18033D3EC.c)
 * Callees:
 *     ??0?$EventRegistration@UIObservableObjectArray@@UIObservableObjectArrayChanged@@@EventRegistrationHelpers@@QEAA@XZ @ 0x1800F3C38 (--0-$EventRegistration@UIObservableObjectArray@@UIObservableObjectArrayChanged@@@EventRegistrati.c)
 *     Microsoft::WRL::ComPtr__anonymous_namespace_::ObservableObjectArrayEventRegistration_::InternalAddRef @ 0x1800F3FB0 (Microsoft--WRL--ComPtr__anonymous_namespace_--ObservableObjectArrayEventRegistration_--InternalA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x180127838 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_180127838.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::ObservableObjectArrayEventRegistration_A0x1d4753e2::ObservableObjectArrayEventRegistration_IObservableObjectArrayChanged_____ptr64_____ptr64_(
        ObservableObjectArrayEventRegistration **ppvObject,
        IObservableObjectArrayChanged **arg1)
{
  unsigned int v2; // edi
  EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChanged> *v5; // rax
  ObservableObjectArrayEventRegistration *v6; // rbx
  Microsoft::WRL::ComPtr<ObservableObjectArrayEventRegistration> object; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v5 = (EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChanged> *)operator new(0x28uLL, &std::nothrow);
  v6 = (ObservableObjectArrayEventRegistration *)v5;
  if ( v5 )
  {
    EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChanged>::EventRegistration<IObservableObjectArray,IObservableObjectArrayChanged>(v5);
    object.ptr_ = v6;
    v6->__vftable = (EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChanged>_vtbl *)ObservableObjectArrayEventRegistration::_vftable__1;
    v6->_pHandler = *arg1;
    Microsoft::WRL::ComPtr__anonymous_namespace_::ObservableObjectArrayEventRegistration_::InternalAddRef((__int64 *)&object);
    *ppvObject = v6;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&object);
  return v2;
}
