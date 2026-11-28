/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister @ 0x18014A610
 * Callers:
 *     ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014A4D4 (-Unregister@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservable.c)
 * Callees:
 *     ?UnregisterListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800E5A80 (-UnregisterListener@ObservableObjectArray@@UEAAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18014A8E4 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister(__int64 a1)
{
  ObservableObjectArray *v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(ObservableObjectArray *, unsigned int); // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(ObservableObjectArray **)(a1 + 32);
  if ( v2 )
  {
    v3 = *(unsigned int *)(a1 + 24);
    v4 = *(__int64 (__fastcall **)(ObservableObjectArray *, unsigned int))(*(_QWORD *)v2 + 48LL);
    if ( v4 == ObservableObjectArray::UnregisterListener )
      ObservableObjectArray::UnregisterListener(v2, v3);
    else
      v4(v2, v3);
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(a1 + 32);
    *(_DWORD *)(a1 + 24) = 0;
  }
}
