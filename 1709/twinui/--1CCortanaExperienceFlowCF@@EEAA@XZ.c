/*
 * XREFs of ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x1803A3D9C
 * Callers:
 *     ??_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z @ 0x1803A3DD0 (--_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180163540 (DllRelease.c)
 */

void __fastcall CCortanaExperienceFlowCF::~CCortanaExperienceFlowCF(CCortanaExperienceFlowCF *this)
{
  this->__vftable = (CCortanaExperienceFlowCF_vtbl *)CCortanaExperienceFlowCF::`vftable';
  DllRelease();
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
}
