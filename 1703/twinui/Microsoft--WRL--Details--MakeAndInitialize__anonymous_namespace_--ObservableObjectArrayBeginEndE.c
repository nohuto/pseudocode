/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_A0x9945bd01::ObservableObjectArrayBeginEndEventRegistration_IObservableObjectArrayChangedBeginEnd_____ptr64_&___ptr64_ @ 0x1800F3C8C
 * Callers:
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register_0 @ 0x1800F3820 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800F3820.c)
 * Callees:
 *     ??0?$EventRegistration@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@@EventRegistrationHelpers@@QEAA@XZ @ 0x1800F3DAC (--0-$EventRegistration@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@@EventRe.c)
 *     Microsoft::WRL::ComPtr__anonymous_namespace_::ObservableObjectArrayEventRegistration_::InternalAddRef @ 0x1800F3FB0 (Microsoft--WRL--ComPtr__anonymous_namespace_--ObservableObjectArrayEventRegistration_--InternalA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x180127838 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_180127838.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_A0x9945bd01::ObservableObjectArrayBeginEndEventRegistration_IObservableObjectArrayChangedBeginEnd_____ptr64_____ptr64_(
        ObservableObjectArrayBeginEndEventRegistration **ppvObject,
        IObservableObjectArrayChangedBeginEnd **arg1)
{
  unsigned int v2; // edi
  EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd> *v5; // rax
  ObservableObjectArrayBeginEndEventRegistration *v6; // rbx
  Microsoft::WRL::ComPtr<ObservableObjectArrayBeginEndEventRegistration> object; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v5 = (EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd> *)operator new(0x28uLL, &std::nothrow);
  v6 = (ObservableObjectArrayBeginEndEventRegistration *)v5;
  if ( v5 )
  {
    EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd>::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd>(v5);
    object.ptr_ = v6;
    v6->__vftable = (EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd>_vtbl *)ObservableObjectArrayBeginEndEventRegistration::_vftable__0;
    v6->_pHandler = *arg1;
    Microsoft::WRL::ComPtr__anonymous_namespace_::ObservableObjectArrayEventRegistration_::InternalAddRef(&object);
    *ppvObject = v6;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease();
  return v2;
}
