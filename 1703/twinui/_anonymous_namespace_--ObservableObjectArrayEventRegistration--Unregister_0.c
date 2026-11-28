/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister_0 @ 0x1800F3670
 * Callers:
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Unregister @ 0x1800F3528 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800F3528.c)
 * Callees:
 *     ?UnregisterListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800ED5A0 (-UnregisterListener@ObservableObjectArray@@UEAAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F19F8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister_0(__int64 a1)
{
  ObservableObjectArray *v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall *UnregisterListener)(ObservableObjectArray *, unsigned int); // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(ObservableObjectArray **)(a1 + 32);
  if ( v2 )
  {
    v3 = *(unsigned int *)(a1 + 24);
    UnregisterListener = (__int64 (__fastcall *)(ObservableObjectArray *, unsigned int))v2->UnregisterListener;
    if ( UnregisterListener == ObservableObjectArray::UnregisterListener )
      ObservableObjectArray::UnregisterListener(v2, v3);
    else
      UnregisterListener(v2, v3);
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObservableObjectArray> *)(a1 + 32));
    *(_DWORD *)(a1 + 24) = 0;
  }
}
