/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8ad3f418415a7c27417d9d19a8e692f2_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18043A540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ad3f418415a7c27417d9d19a8e692f2> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8ad3f418415a7c27417d9d19a8e692f2_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ad3f418415a7c27417d9d19a8e692f2> > *this,
        char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&this->_lambda.listeners);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
