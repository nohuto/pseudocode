/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_8ada2f3c931438f041d1133dbe862021_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180401350
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ada2f3c931438f041d1133dbe862021> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8ada2f3c931438f041d1133dbe862021_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ada2f3c931438f041d1133dbe862021> > *this,
        char a2)
{
  CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification> *ptr; // rcx
  CRefCountedObject<Microsoft::WRL::Wrappers::HString> *v5; // rcx
  void *v6; // rcx

  ptr = this->_lambda.spNotification.ptr_;
  if ( ptr )
  {
    this->_lambda.spNotification.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_lambda.creativeId.ptr_;
  if ( v5 )
  {
    this->_lambda.creativeId.ptr_ = 0LL;
    v5->Release(v5);
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v6);
  return this;
}
