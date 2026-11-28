/*
 * XREFs of ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x1804C1244
 * Callers:
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804C10FC (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z @ 0x1804C11A0 (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExp.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18015E034 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x180164134 (DllAddRef.c)
 */

CCortanaExperienceFlowCF *__fastcall CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(CCortanaExperienceFlowCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  *(_QWORD *)this = &CCortanaExperienceFlowCF::`vftable';
  DllAddRef();
  return this;
}
