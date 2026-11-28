/*
 * XREFs of ?ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ @ 0x18025E180
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x18025DF8C (-RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ.c)
 */

void __fastcall BadgeWindowAccessibility::ViewEnterpriseStatusLost(BadgeWindowAccessibility *this)
{
  BadgeWindowAccessibility *v1; // rbx
  int v2; // eax
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (BadgeWindowAccessibility *)((char *)this - 24);
  LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IBadgeWindowAcc,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IBadgeWindowAcc,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IBadgeWindowAcc,Microsoft::WRL::Details::Nil> > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IBadgeWindowAcc,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IBadgeWindowAcc,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBadgeWindowAcc,Microsoft::WRL::Details::Nil>,1,0>::IBadgeWindowAcc::IUnknown::__vftable) = 0;
  v2 = UiaRaiseAutomationEvent((BadgeWindowAccessibility *)((char *)this - 24), 20023);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xBDu, "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp", v2);
  v3 = BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(v1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xBEu, "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp", v3);
}
