/*
 * XREFs of ??1CJumpViewExecuteHelperCF@@EEAA@XZ @ 0x1803E59E0
 * Callers:
 *     ??_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z @ 0x1803E5A90 (--_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180278F14 (DllRelease.c)
 */

void __fastcall CJumpViewExecuteHelperCF::~CJumpViewExecuteHelperCF(CJumpViewExecuteHelperCF *this)
{
  *(_QWORD *)this = &CJumpViewExecuteHelperCF::`vftable';
  DllRelease();
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IClassicWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IClassicWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
}
