/*
 * XREFs of ??_G?$CAsyncCallbackWithLambda@V_lambda_5af91a37c3bc73bb033d76b4f3da741e_@@@@UEAAPEAXI@Z @ 0x180055FA0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045E20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

CAsyncCallbackWithLambda<<lambda_5af91a37c3bc73bb033d76b4f3da741e> > *__fastcall CAsyncCallbackWithLambda<_lambda_5af91a37c3bc73bb033d76b4f3da741e_>::`scalar deleting destructor'(
        CAsyncCallbackWithLambda<<lambda_5af91a37c3bc73bb033d76b4f3da741e> > *this,
        char a2)
{
  IMarshal *ptr; // rcx

  this->refcount_ = -1073741823;
  ptr = this->marshaller_.ptr_;
  if ( ptr )
  {
    this->marshaller_.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
