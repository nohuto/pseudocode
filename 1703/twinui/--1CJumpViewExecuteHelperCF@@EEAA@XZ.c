/*
 * XREFs of ??1CJumpViewExecuteHelperCF@@EEAA@XZ @ 0x1802DF548
 * Callers:
 *     ??_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z @ 0x1802DF5D0 (--_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18018C35C (DllRelease.c)
 */

void __fastcall CJumpViewExecuteHelperCF::~CJumpViewExecuteHelperCF(CJumpViewExecuteHelperCF *this)
{
  this->__vftable = (CJumpViewExecuteHelperCF_vtbl *)CJumpViewExecuteHelperCF::`vftable';
  DllRelease();
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
}
