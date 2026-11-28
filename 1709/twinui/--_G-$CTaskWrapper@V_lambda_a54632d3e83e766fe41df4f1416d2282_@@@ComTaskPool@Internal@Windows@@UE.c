/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_a54632d3e83e766fe41df4f1416d2282_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803E5AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180009DE8 (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a54632d3e83e766fe41df4f1416d2282> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a54632d3e83e766fe41df4f1416d2282_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a54632d3e83e766fe41df4f1416d2282> > *this,
        char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((Microsoft::WRL::ComPtr<IContractRegistrationInfo> *)&this->_lambda.contract);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
