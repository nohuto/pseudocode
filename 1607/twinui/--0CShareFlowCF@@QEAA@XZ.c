/*
 * XREFs of ??0CShareFlowCF@@QEAA@XZ @ 0x1804F5654
 * Callers:
 *     ??$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804F5454 (--$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCShareFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z @ 0x1804F54F8 (--$MakeAndInitialize@VCShareFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18015E034 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x180164134 (DllAddRef.c)
 */

CShareFlowCF *__fastcall CShareFlowCF::CShareFlowCF(CShareFlowCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllAddRef();
  return this;
}
