/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_2d0a7d4a68a3ef3e280641c9f65cf61b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180301020
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7830 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2d0a7d4a68a3ef3e280641c9f65cf61b> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d0a7d4a68a3ef3e280641c9f65cf61b_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2d0a7d4a68a3ef3e280641c9f65cf61b> > *this,
        char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&this->_lambda.spController);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
