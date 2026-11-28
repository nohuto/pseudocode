/*
 * XREFs of ??0DevicesFlowExperienceFlowCF@@QEAA@XZ @ 0x1804BFD54
 * Callers:
 *     ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804BFB60 (--$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesFlowExperienceFlowCF@@@Z @ 0x1804BFC58 (--$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesF.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18015C9B8 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18015E034 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

DevicesFlowExperienceFlowCF *__fastcall DevicesFlowExperienceFlowCF::DevicesFlowExperienceFlowCF(
        DevicesFlowExperienceFlowCF *this)
{
  void *v2; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  *(_QWORD *)this = &DevicesFlowExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 8LL))(v2);
  return this;
}
