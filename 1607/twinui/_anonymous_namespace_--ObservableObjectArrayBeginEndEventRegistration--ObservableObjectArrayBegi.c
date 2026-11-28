/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::ObservableObjectArrayBeginEndEventRegistration @ 0x18014A2E0
 * Callers:
 *     ??$MakeAndInitialize@VObservableObjectArrayBeginEndEventRegistration@?A0xf66ff79d@@V12@AEAPEAUIObservableObjectArrayChangedBeginEnd@@@Details@WRL@Microsoft@@YAJPEAPEAVObservableObjectArrayBeginEndEventRegistration@?A0xf66ff79d@@AEAPEAUIObservableObjectArrayChangedBeginEnd@@@Z @ 0x180149FA4 (--$MakeAndInitialize@VObservableObjectArrayBeginEndEventRegistration@-A0xf66ff79d@@V12@AEAPEAUIO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::ObservableObjectArrayBeginEndEventRegistration(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = `anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration::`vftable';
  return a1;
}
