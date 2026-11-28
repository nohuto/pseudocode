/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18035AD00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035C640 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPic_ea_18035C640.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5531723272e186a3bad0ce05c31ea7aa> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5531723272e186a3bad0ce05c31ea7aa_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5531723272e186a3bad0ce05c31ea7aa> > *this,
        char a2)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CPickerClosingOperation *v5; // rcx
  CMarshaledInterface::CMarshalStream *v6; // rcx

  ptr = this->_lambda.marshalEventArgs._spMarshal.ptr_;
  if ( ptr )
  {
    this->_lambda.marshalEventArgs._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_lambda.invoker.spPickerClosingOperation.ptr_;
  if ( v5 )
  {
    this->_lambda.invoker.spPickerClosingOperation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::Release(v5);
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
