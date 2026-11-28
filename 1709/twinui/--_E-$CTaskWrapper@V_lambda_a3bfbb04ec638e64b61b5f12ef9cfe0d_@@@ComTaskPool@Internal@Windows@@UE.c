/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803CF480
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b020e5bc69e054340877b020e11ae583> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b020e5bc69e054340877b020e11ae583> > *this,
        char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_lambda.spThis);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
