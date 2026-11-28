/*
 * XREFs of ??0CDevicesFlowCF@@QEAA@XZ @ 0x1804DC304
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804DB71C (--$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z @ 0x1804DB7C0 (--$MakeAndInitialize@VCDevicesFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18015E034 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x180164134 (DllAddRef.c)
 */

CDevicesFlowCF *__fastcall CDevicesFlowCF::CDevicesFlowCF(CDevicesFlowCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllAddRef();
  return this;
}
