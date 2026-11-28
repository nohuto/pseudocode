/*
 * XREFs of ??0CShareFlowCF@@QEAA@XZ @ 0x18040C3E8
 * Callers:
 *     ??$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18040C220 (--$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCShareFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z @ 0x18040C2A8 (--$MakeAndInitialize@VCShareFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18006B6FC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x1800B00B4 (DllAddRef.c)
 */

void __fastcall CShareFlowCF::CShareFlowCF(CShareFlowCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(this);
  this->__vftable = (CShareFlowCF_vtbl *)CShareFlowCF::`vftable';
  DllAddRef();
}
