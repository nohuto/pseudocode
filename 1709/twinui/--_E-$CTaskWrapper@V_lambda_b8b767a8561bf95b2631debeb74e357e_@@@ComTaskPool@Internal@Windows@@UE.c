/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_b8b767a8561bf95b2631debeb74e357e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18043C460
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x18043CA5C (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b8b767a8561bf95b2631debeb74e357e> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b8b767a8561bf95b2631debeb74e357e_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b8b767a8561bf95b2631debeb74e357e> > *this,
        char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&this->_lambda.thisTabletModeToast);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
