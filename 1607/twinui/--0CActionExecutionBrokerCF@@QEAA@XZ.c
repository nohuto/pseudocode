/*
 * XREFs of ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x18027BCA4
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18027B938 (--$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBrokerCF@@@Z @ 0x18027B9DC (--$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActionExec.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18015E034 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x180164134 (DllAddRef.c)
 */

CActionExecutionBrokerCF *__fastcall CActionExecutionBrokerCF::CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  *(_QWORD *)this = &CActionExecutionBrokerCF::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  DllAddRef();
  return this;
}
