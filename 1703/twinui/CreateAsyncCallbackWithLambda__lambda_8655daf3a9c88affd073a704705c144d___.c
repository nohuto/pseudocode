/*
 * XREFs of CreateAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d___ @ 0x180254E1C
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_620fab845372f925cb1aff4ccf84347f___ @ 0x180254ED4 (CreationThreadDispatcher--RunSync__lambda_620fab845372f925cb1aff4ccf84347f___.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800579D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d_____lambda_8655daf3a9c88affd073a704705c144d__const_&___ptr64_ @ 0x180254E58 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d_.c)
 */

Microsoft::WRL::ComPtr<IAsyncCallback> *__fastcall CreateAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d_(
        Microsoft::WRL::ComPtr<IAsyncCallback> *result,
        const CreationThreadDispatcher::RunSync::__l2::<lambda_8655daf3a9c88affd073a704705c144d> *lambda)
{
  Microsoft::WRL::ComPtr<CAsyncCallbackWithLambda<<lambda_8655daf3a9c88affd073a704705c144d> > > *CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d_____lambda_8655daf3a9c88affd073a704705c144d__const_____ptr64; // rax
  IAsyncCallback *ptr; // rdx
  CAsyncCallbackWithLambda<<lambda_8655daf3a9c88affd073a704705c144d> > *v5; // rcx
  Microsoft::WRL::ComPtr<CAsyncCallbackWithLambda<<lambda_8655daf3a9c88affd073a704705c144d> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d_____lambda_8655daf3a9c88affd073a704705c144d__const_____ptr64 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d_____lambda_8655daf3a9c88affd073a704705c144d__const_____ptr64_(&resulta, lambda);
  ptr = CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d_____lambda_8655daf3a9c88affd073a704705c144d__const_____ptr64->ptr_;
  CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d_____lambda_8655daf3a9c88affd073a704705c144d__const_____ptr64->ptr_ = 0LL;
  v5 = resulta.ptr_;
  result->ptr_ = ptr;
  if ( v5 )
  {
    resulta.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  }
  return result;
}
