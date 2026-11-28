/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_79e8d160c3b989b0313d8bc8ba4820dc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F02A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::__lambda_79e8d160c3b989b0313d8bc8ba4820dc_ @ 0x1801EDAB4 (_lambda_79e8d160c3b989b0313d8bc8ba4820dc_--__lambda_79e8d160c3b989b0313d8bc8ba4820dc_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_79e8d160c3b989b0313d8bc8ba4820dc> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_79e8d160c3b989b0313d8bc8ba4820dc_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_79e8d160c3b989b0313d8bc8ba4820dc> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_79e8d160c3b989b0313d8bc8ba4820dc_::__lambda_79e8d160c3b989b0313d8bc8ba4820dc_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
