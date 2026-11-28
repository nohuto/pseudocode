/*
 * XREFs of ??0CLockScreenStatics@@QEAA@XZ @ 0x18040585C
 * Callers:
 *     ??$MakeAndInitialize@VCLockScreenStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCLockScreenStatics@@@Z @ 0x180405328 (--$MakeAndInitialize@VCLockScreenStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCLockScreenStatic.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CLockScreenStatics *__fastcall CLockScreenStatics::CLockScreenStatics(CLockScreenStatics *this)
{
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `IActivationFactory'};
  *((_DWORD *)this + 5) = 1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 10) = 4;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CLockScreenStatics::`vftable'{for `IActivationFactory'};
  *((_QWORD *)this + 1) = &CLockScreenStatics::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
