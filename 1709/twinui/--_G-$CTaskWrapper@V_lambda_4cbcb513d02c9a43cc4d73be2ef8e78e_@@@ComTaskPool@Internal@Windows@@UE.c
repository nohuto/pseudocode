/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_4cbcb513d02c9a43cc4d73be2ef8e78e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802F8E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4cbcb513d02c9a43cc4d73be2ef8e78e> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4cbcb513d02c9a43cc4d73be2ef8e78e_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4cbcb513d02c9a43cc4d73be2ef8e78e> > *this,
        char a2)
{
  void *v4; // rcx

  CMarshaledInterface::~CMarshaledInterface(&this->_lambda.spMarshalledSnapAssistCallback);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_lambda.spAppView);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
