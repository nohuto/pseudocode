/*
 * XREFs of ??0CBrokeredAppointmentsManager@@QEAA@XZ @ 0x1802AF65C
 * Callers:
 *     ??$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802ACB10 (--$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YAJPEAIPEBUCre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CBrokeredAppointmentsManager *__fastcall CBrokeredAppointmentsManager::CBrokeredAppointmentsManager(
        CBrokeredAppointmentsManager *this)
{
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `IActivationFactory'};
  *((_DWORD *)this + 5) = 1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 10) = 4;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CBrokeredAppointmentsManager::`vftable'{for `IActivationFactory'};
  *((_QWORD *)this + 1) = &CBrokeredAppointmentsManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
