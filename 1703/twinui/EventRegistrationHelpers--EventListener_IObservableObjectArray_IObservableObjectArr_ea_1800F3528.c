/*
 * XREFs of EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Unregister @ 0x1800F3528
 * Callers:
 *     ??1CSwitchItemGrid@@UEAA@XZ @ 0x1800DB41C (--1CSwitchItemGrid@@UEAA@XZ.c)
 *     ??1SwitchItemFilteredCollection@@UEAA@XZ @ 0x1800EE428 (--1SwitchItemFilteredCollection@@UEAA@XZ.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register @ 0x1800F3358 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArrayChanged__an.c)
 *     ??1CVirtualDesktopContainerElement@@UEAA@XZ @ 0x18033C2B4 (--1CVirtualDesktopContainerElement@@UEAA@XZ.c)
 * Callees:
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister @ 0x1800F3580 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--Unregister.c)
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister_0 @ 0x1800F3670 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--Unregister_0.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x180127838 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_180127838.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Unregister(
        __int64 a1)
{
  __int64 v1; // rcx
  void (*v2)(void); // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 56LL);
    if ( (char *)v2 == (char *)anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister )
    {
      anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister();
    }
    else if ( (char *)v2 == (char *)anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister_0 )
    {
      anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister_0();
    }
    else
    {
      v2();
    }
    Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease();
  }
}
