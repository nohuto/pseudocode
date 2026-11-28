/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_976aeeb1db44afb42db31cb3099738d2_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F0330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_976aeeb1db44afb42db31cb3099738d2_::__lambda_976aeeb1db44afb42db31cb3099738d2_ @ 0x1801EDAF8 (_lambda_976aeeb1db44afb42db31cb3099738d2_--__lambda_976aeeb1db44afb42db31cb3099738d2_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_976aeeb1db44afb42db31cb3099738d2> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_976aeeb1db44afb42db31cb3099738d2_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_976aeeb1db44afb42db31cb3099738d2> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_976aeeb1db44afb42db31cb3099738d2_::__lambda_976aeeb1db44afb42db31cb3099738d2_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
