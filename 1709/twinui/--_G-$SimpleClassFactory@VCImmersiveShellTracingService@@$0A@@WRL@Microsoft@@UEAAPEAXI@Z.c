/*
 * XREFs of ??_G?$SimpleClassFactory@VCImmersiveShellTracingService@@$0A@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800279C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1a5c691999ad70c6541160434092eb4> > *__fastcall Microsoft::WRL::SimpleClassFactory<CImmersiveShellTracingService,0>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1a5c691999ad70c6541160434092eb4> > *this)
{
  void *v2; // rcx
  char v3; // dl

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (v3 & 1) != 0 )
    operator delete(v2);
  return this;
}
