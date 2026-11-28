/*
 * XREFs of ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180167B10
 * Callers:
 *     ??_ECActionExecutionBrokerCF@@EEAAPEAXI@Z @ 0x180167E00 (--_ECActionExecutionBrokerCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllRelease @ 0x180163540 (DllRelease.c)
 */

void __fastcall CActionExecutionBrokerCF::~CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  this->__vftable = (CActionExecutionBrokerCF_vtbl *)CActionExecutionBrokerCF::`vftable';
  DllRelease();
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&this->_gpExecBroker);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
}
