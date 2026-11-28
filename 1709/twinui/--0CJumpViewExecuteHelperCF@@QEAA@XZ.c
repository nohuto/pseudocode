/*
 * XREFs of ??0CJumpViewExecuteHelperCF@@QEAA@XZ @ 0x1802B2C28
 * Callers:
 *     ??$MakeAndInitialize@VCJumpViewExecuteHelperCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802B2A8C (--$MakeAndInitialize@VCJumpViewExecuteHelperCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VCJumpViewExecuteHelperCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCJumpViewExecuteHelperCF@@@Z @ 0x1802B2B14 (--$MakeAndInitialize@VCJumpViewExecuteHelperCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCJumpVie.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18008DFBC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x1800B7EB0 (DllAddRef.c)
 */

void __fastcall CJumpViewExecuteHelperCF::CJumpViewExecuteHelperCF(CJumpViewExecuteHelperCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(this);
  this->__vftable = (CJumpViewExecuteHelperCF_vtbl *)CJumpViewExecuteHelperCF::`vftable';
  DllAddRef();
}
