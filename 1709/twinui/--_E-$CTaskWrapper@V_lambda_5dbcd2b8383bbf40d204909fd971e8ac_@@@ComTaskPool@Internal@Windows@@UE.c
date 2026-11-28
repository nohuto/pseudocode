/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180360330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035C560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITar_ea_18035C560.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5dbcd2b8383bbf40d204909fd971e8ac> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5dbcd2b8383bbf40d204909fd971e8ac_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5dbcd2b8383bbf40d204909fd971e8ac> > *this,
        char a2)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CTargetFileRequest *v5; // rcx
  CMarshaledInterface::CMarshalStream *v6; // rcx

  ptr = this->_lambda.marshalEventArgs._spMarshal.ptr_;
  if ( ptr )
  {
    this->_lambda.marshalEventArgs._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_lambda.invoker.spRequest.ptr_;
  if ( v5 )
  {
    this->_lambda.invoker.spRequest.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::Release(v5);
  }
  v6 = this->_lambda.invoker.invoker._smuggledSender._marshal._spMarshal.ptr_;
  if ( v6 )
  {
    this->_lambda.invoker.invoker._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
    v6->Release(v6);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
