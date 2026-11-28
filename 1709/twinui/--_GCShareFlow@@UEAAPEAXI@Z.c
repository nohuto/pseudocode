/*
 * XREFs of ??_GCShareFlow@@UEAAPEAXI@Z @ 0x1803D6DE8
 * Callers:
 *     ??_ECShareFlow@@WBI@EAAPEAXI@Z @ 0x18010C080 (--_ECShareFlow@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180163540 (DllRelease.c)
 */

CShareFlow *__fastcall CShareFlow::`scalar deleting destructor'(CShareFlow *this, char a2)
{
  this->refcount_ = -1073741823;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWakeUpOnTaskCompletion,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CFlowBase>::CFlowBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShareAndDevicesFlow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShareAndDevicesFlow>::IShareAndDevicesFlow::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CFlowBase>_vtbl *)CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
