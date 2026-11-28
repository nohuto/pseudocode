/*
 * XREFs of ??1CJumpViewExecuteHelperCF@@EEAA@XZ @ 0x1802B2C98
 * Callers:
 *     ??_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z @ 0x1802B2D20 (--_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180163540 (DllRelease.c)
 */

void __fastcall CJumpViewExecuteHelperCF::~CJumpViewExecuteHelperCF(CJumpViewExecuteHelperCF *this)
{
  this->__vftable = (CJumpViewExecuteHelperCF_vtbl *)CJumpViewExecuteHelperCF::`vftable';
  DllRelease();
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
}
