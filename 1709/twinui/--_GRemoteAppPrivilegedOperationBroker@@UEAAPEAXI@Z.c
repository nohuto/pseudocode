/*
 * XREFs of ??_GRemoteAppPrivilegedOperationBroker@@UEAAPEAXI@Z @ 0x1800D0450
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewIconLoaderNotifications@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D0380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_1800D0380.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bc8ae8f0c3698d97519da870b6478cba> > *__fastcall RemoteAppPrivilegedOperationBroker::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bc8ae8f0c3698d97519da870b6478cba> > *this,
        char a2)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v5; // rcx

  ptr = this->_lambda.spMarshalThis._spMarshal.ptr_;
  if ( ptr )
  {
    this->_lambda.spMarshalThis._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_lambda.spMarshalDismissed._spMarshal.ptr_;
  if ( v5 )
  {
    this->_lambda.spMarshalDismissed._spMarshal.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
