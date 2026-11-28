/*
 * XREFs of ??0CAlarmApplicationManagerStatics@@QEAA@XZ @ 0x1804057EC
 * Callers:
 *     ??$MakeAndInitialize@VCAlarmApplicationManagerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCAlarmApplicationManagerStatics@@@Z @ 0x180405298 (--$MakeAndInitialize@VCAlarmApplicationManagerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCAla.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CAlarmApplicationManagerStatics *__fastcall CAlarmApplicationManagerStatics::CAlarmApplicationManagerStatics(
        CAlarmApplicationManagerStatics *this)
{
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `IActivationFactory'};
  *((_DWORD *)this + 5) = 1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 10) = 4;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CAlarmApplicationManagerStatics::`vftable'{for `IActivationFactory'};
  *((_QWORD *)this + 1) = &CAlarmApplicationManagerStatics::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
