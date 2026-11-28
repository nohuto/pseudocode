/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister @ 0x18014A210
 * Callers:
 *     ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014A0D4 (-Unregister@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VOb.c)
 * Callees:
 *     ?UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800E61E0 (-UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18014A8E4 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister(__int64 a1)
{
  ObservableObjectArray *v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(ObservableObjectArray *, unsigned int); // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(ObservableObjectArray **)(a1 + 32);
  if ( v2 )
  {
    v3 = *(unsigned int *)(a1 + 24);
    v4 = *(__int64 (__fastcall **)(ObservableObjectArray *, unsigned int))(*(_QWORD *)v2 + 64LL);
    if ( v4 == ObservableObjectArray::UnregisterBeginEndListener )
      ObservableObjectArray::UnregisterBeginEndListener(v2, v3);
    else
      v4(v2, v3);
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(a1 + 32);
    *(_DWORD *)(a1 + 24) = 0;
  }
}
