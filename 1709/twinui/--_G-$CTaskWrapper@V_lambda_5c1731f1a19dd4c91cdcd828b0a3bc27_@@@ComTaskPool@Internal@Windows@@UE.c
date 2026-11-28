/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180167D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x1801684B0 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5c1731f1a19dd4c91cdcd828b0a3bc27> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5c1731f1a19dd4c91cdcd828b0a3bc27> > *this,
        char a2)
{
  Windows::ApplicationModel::Actions::IActionArgs *ptr; // rcx
  void *v5; // rcx

  ptr = this->_lambda.spActionArgs.ptr_;
  if ( ptr )
  {
    this->_lambda.spActionArgs.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&this->_lambda.spThis);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v5);
  return this;
}
