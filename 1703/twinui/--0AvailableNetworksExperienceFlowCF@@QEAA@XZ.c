/*
 * XREFs of ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ @ 0x1803D8C34
 * Callers:
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D8AE8 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJP.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1803D8BB4 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAv.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18006B6FC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800BC598 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AvailableNetworksExperienceFlowCF::AvailableNetworksExperienceFlowCF(
        AvailableNetworksExperienceFlowCF *this)
{
  Microsoft::WRL::Details::DefaultModule<1> *v2; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(this);
  this->__vftable = (AvailableNetworksExperienceFlowCF_vtbl *)AvailableNetworksExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  v2->IncrementObjectCount(v2);
}
