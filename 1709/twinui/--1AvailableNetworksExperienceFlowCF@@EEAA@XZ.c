/*
 * XREFs of ??1AvailableNetworksExperienceFlowCF@@EEAA@XZ @ 0x1803A35D8
 * Callers:
 *     ??_GAvailableNetworksExperienceFlowCF@@EEAAPEAXI@Z @ 0x1803A3610 (--_GAvailableNetworksExperienceFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800A2430 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AvailableNetworksExperienceFlowCF::~AvailableNetworksExperienceFlowCF(
        AvailableNetworksExperienceFlowCF *this)
{
  Microsoft::WRL::Details::DefaultModule<1> *v2; // rax

  this->__vftable = (AvailableNetworksExperienceFlowCF_vtbl *)AvailableNetworksExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  v2->DecrementObjectCount(v2);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
}
