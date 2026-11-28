/*
 * XREFs of ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x18019086C
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180190508 (--$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBrokerCF@@@Z @ 0x180190590 (--$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActionExec.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18006B6FC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x1800B00B4 (DllAddRef.c)
 */

void __fastcall CActionExecutionBrokerCF::CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(this);
  this->__vftable = (CActionExecutionBrokerCF_vtbl *)CActionExecutionBrokerCF::`vftable';
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&this->_gpExecBroker);
  DllAddRef();
}
