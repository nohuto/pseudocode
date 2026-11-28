/*
 * XREFs of ??0CDevicesFlowCF@@QEAA@XZ @ 0x1803F3FFC
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803F34DC (--$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z @ 0x1803F3564 (--$MakeAndInitialize@VCDevicesFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18006B6FC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x1800B00B4 (DllAddRef.c)
 */

void __fastcall CDevicesFlowCF::CDevicesFlowCF(CDevicesFlowCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(this);
  this->__vftable = (CDevicesFlowCF_vtbl *)CDevicesFlowCF::`vftable';
  DllAddRef();
}
