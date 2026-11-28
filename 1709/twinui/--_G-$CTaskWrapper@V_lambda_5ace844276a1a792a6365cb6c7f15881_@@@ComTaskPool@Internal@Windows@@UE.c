/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_5ace844276a1a792a6365cb6c7f15881_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180200BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_5ace844276a1a792a6365cb6c7f15881_::__lambda_5ace844276a1a792a6365cb6c7f15881_ @ 0x180200874 (_lambda_5ace844276a1a792a6365cb6c7f15881_--__lambda_5ace844276a1a792a6365cb6c7f15881_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5ace844276a1a792a6365cb6c7f15881> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5ace844276a1a792a6365cb6c7f15881_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5ace844276a1a792a6365cb6c7f15881> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_5ace844276a1a792a6365cb6c7f15881_::__lambda_5ace844276a1a792a6365cb6c7f15881_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
