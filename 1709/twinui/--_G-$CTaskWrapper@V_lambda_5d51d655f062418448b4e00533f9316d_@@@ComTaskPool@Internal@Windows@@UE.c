/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_5d51d655f062418448b4e00533f9316d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F0260
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_5d51d655f062418448b4e00533f9316d_::__lambda_5d51d655f062418448b4e00533f9316d_ @ 0x1801EDA70 (_lambda_5d51d655f062418448b4e00533f9316d_--__lambda_5d51d655f062418448b4e00533f9316d_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5d51d655f062418448b4e00533f9316d> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5d51d655f062418448b4e00533f9316d_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5d51d655f062418448b4e00533f9316d> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_5d51d655f062418448b4e00533f9316d_::__lambda_5d51d655f062418448b4e00533f9316d_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
