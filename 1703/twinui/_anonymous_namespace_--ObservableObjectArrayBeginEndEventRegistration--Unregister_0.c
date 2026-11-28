/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister_0 @ 0x1800F3A10
 * Callers:
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister_0 @ 0x1800F3908 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800F3908.c)
 * Callees:
 *     ?UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800ED7F0 (-UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F19F8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister_0(__int64 a1)
{
  ObservableObjectArray *v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall *UnregisterBeginEndListener)(ObservableObjectArray *, unsigned int); // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(ObservableObjectArray **)(a1 + 32);
  if ( v2 )
  {
    v3 = *(unsigned int *)(a1 + 24);
    UnregisterBeginEndListener = (__int64 (__fastcall *)(ObservableObjectArray *, unsigned int))v2->UnregisterBeginEndListener;
    if ( UnregisterBeginEndListener == ObservableObjectArray::UnregisterBeginEndListener )
      ObservableObjectArray::UnregisterBeginEndListener(v2, v3);
    else
      UnregisterBeginEndListener(v2, v3);
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObservableObjectArray> *)(a1 + 32));
    *(_DWORD *)(a1 + 24) = 0;
  }
}
