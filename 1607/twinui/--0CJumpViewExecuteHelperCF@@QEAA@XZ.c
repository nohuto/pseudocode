/*
 * XREFs of ??0CJumpViewExecuteHelperCF@@QEAA@XZ @ 0x1803E5968
 * Callers:
 *     ??$MakeAndInitialize@VCJumpViewExecuteHelperCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803E5798 (--$MakeAndInitialize@VCJumpViewExecuteHelperCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ??$MakeAndInitialize@VCJumpViewExecuteHelperCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCJumpViewExecuteHelperCF@@@Z @ 0x1803E583C (--$MakeAndInitialize@VCJumpViewExecuteHelperCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCJumpViewEx.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18015E034 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x180164134 (DllAddRef.c)
 */

CJumpViewExecuteHelperCF *__fastcall CJumpViewExecuteHelperCF::CJumpViewExecuteHelperCF(CJumpViewExecuteHelperCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  *(_QWORD *)this = &CJumpViewExecuteHelperCF::`vftable';
  DllAddRef();
  return this;
}
