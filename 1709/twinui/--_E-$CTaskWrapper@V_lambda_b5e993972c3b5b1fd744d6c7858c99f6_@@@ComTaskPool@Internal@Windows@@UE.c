/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_b5e993972c3b5b1fd744d6c7858c99f6_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F03B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_b5e993972c3b5b1fd744d6c7858c99f6_::__lambda_b5e993972c3b5b1fd744d6c7858c99f6_ @ 0x1801EDB7C (_lambda_b5e993972c3b5b1fd744d6c7858c99f6_--__lambda_b5e993972c3b5b1fd744d6c7858c99f6_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b5e993972c3b5b1fd744d6c7858c99f6> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b5e993972c3b5b1fd744d6c7858c99f6_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b5e993972c3b5b1fd744d6c7858c99f6> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_b5e993972c3b5b1fd744d6c7858c99f6_::__lambda_b5e993972c3b5b1fd744d6c7858c99f6_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
