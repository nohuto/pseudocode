/*
 * XREFs of ??_G?$CAsyncCallbackWithLambda@V_lambda_5af91a37c3bc73bb033d76b4f3da741e_@@@@UEAAPEAXI@Z @ 0x1800AE2B0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800579D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
