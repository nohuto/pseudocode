/*
 * XREFs of ??_GCShareFlow@@UEAAPEAXI@Z @ 0x18040C438
 * Callers:
 *     ??_ECShareFlow@@WBI@EAAPEAXI@Z @ 0x180137250 (--_ECShareFlow@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18018C35C (DllRelease.c)
 */

CShareFlow *__fastcall CShareFlow::`scalar deleting destructor'(CShareFlow *this, char a2)
{
  this->refcount_ = -1073741823;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IActionSpaceFlow,Microsoft::WRL::Details::InterfaceList<IApplicationInvocableFlow,Microsoft::WRL::Details::InterfaceList<IWakeUpOnTaskCompletion,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActionSpaceFlow,Microsoft::WRL::Details::InterfaceList<IApplicationInvocableFlow,Microsoft::WRL::Details::InterfaceList<IWakeUpOnTaskCompletion,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil> > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationInvocableFlow,Microsoft::WRL::Details::InterfaceList<IWakeUpOnTaskCompletion,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWakeUpOnTaskCompletion,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil>,1,1>::CFlowBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShareAndDevicesFlow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShareAndDevicesFlow,Microsoft::WRL::Details::Nil>,1,0>::IShareAndDevicesFlow::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil>,1,1>_vtbl *)CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
