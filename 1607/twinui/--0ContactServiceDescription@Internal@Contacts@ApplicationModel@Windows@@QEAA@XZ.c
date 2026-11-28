/*
 * XREFs of ??0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18059BE5C
 * Callers:
 *     ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z @ 0x18059BD70 (--$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::ContactServiceDescription(
        Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *this)
{
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *result; // rax

  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription'};
  *((_QWORD *)this + 1) = &Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return result;
}
