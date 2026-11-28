/*
 * XREFs of ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014A4D4
 * Callers:
 *     ??1CVirtualDesktopContainerElement@@UEAA@XZ @ 0x180024640 (--1CVirtualDesktopContainerElement@@UEAA@XZ.c)
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180143880 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ??1CSwitchItemGrid@@UEAA@XZ @ 0x180144284 (--1CSwitchItemGrid@@UEAA@XZ.c)
 *     ??1SwitchItemFilteredCollection@@UEAA@XZ @ 0x1801457CC (--1SwitchItemFilteredCollection@@UEAA@XZ.c)
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x18014A520 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableOb.c)
 * Callees:
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister @ 0x18014A610 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--Unregister.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Unregister(
        __int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  void (*v3)(void); // rax

  v1 = (__int64 *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 56LL);
    if ( (char *)v3 == (char *)anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister )
      anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister();
    else
      v3();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
}
