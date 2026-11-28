/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_cff60705464072eed0417de7545629fa_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803A0F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_cff60705464072eed0417de7545629fa_::__lambda_cff60705464072eed0417de7545629fa_ @ 0x1803A0CA4 (_lambda_cff60705464072eed0417de7545629fa_--__lambda_cff60705464072eed0417de7545629fa_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_cff60705464072eed0417de7545629fa> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cff60705464072eed0417de7545629fa_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_cff60705464072eed0417de7545629fa> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_cff60705464072eed0417de7545629fa_::__lambda_cff60705464072eed0417de7545629fa_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
