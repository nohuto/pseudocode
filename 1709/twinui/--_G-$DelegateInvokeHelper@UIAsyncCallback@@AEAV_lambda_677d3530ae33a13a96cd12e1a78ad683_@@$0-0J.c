/*
 * XREFs of ??_G?$DelegateInvokeHelper@UIAsyncCallback@@AEAV_lambda_677d3530ae33a13a96cd12e1a78ad683_@@$0?0J@?$DelegateArgTraits@P8IAsyncCallback@@EAAJJ@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18038DB80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_ @ 0x18038D91C (_lambda_677d3530ae33a13a96cd12e1a78ad683_--__lambda_677d3530ae33a13a96cd12e1a78ad683_.c)
 */

Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IAsyncCallback::*)(long)>::DelegateInvokeHelper<IAsyncCallback,<lambda_677d3530ae33a13a96cd12e1a78ad683> &,-1,long> *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (IAsyncCallback::*)(long)>::DelegateInvokeHelper<IAsyncCallback,_lambda_677d3530ae33a13a96cd12e1a78ad683_ &,-1,long>::`scalar deleting destructor'(
        Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IAsyncCallback::*)(long)>::DelegateInvokeHelper<IAsyncCallback,<lambda_677d3530ae33a13a96cd12e1a78ad683> &,-1,long> *this,
        char a2)
{
  void *v4; // rcx

  lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_((__int64)&this->CProjectionManager::DoAsyncProjectionTask::__l11::<lambda_677d3530ae33a13a96cd12e1a78ad683>);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
