/*
 * XREFs of CreateAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___ @ 0x180071D00
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___::Run @ 0x180071C70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___--Run.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800579D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e_____lambda_5af91a37c3bc73bb033d76b4f3da741e__const_&___ptr64_ @ 0x180071D34 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e_.c)
 */

Microsoft::WRL::ComPtr<IAsyncCallback> *__fastcall CreateAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e_(
        Microsoft::WRL::ComPtr<IAsyncCallback> *result,
        const CreationThreadDispatcher::RunSync::__l2::<lambda_5af91a37c3bc73bb033d76b4f3da741e> *lambda)
{
  Microsoft::WRL::ComPtr<CAsyncCallbackWithLambda<<lambda_5af91a37c3bc73bb033d76b4f3da741e> > > *CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e_____lambda_5af91a37c3bc73bb033d76b4f3da741e__const_____ptr64; // rax
  IAsyncCallback *ptr; // rdx
  CAsyncCallbackWithLambda<<lambda_5af91a37c3bc73bb033d76b4f3da741e> > *v5; // rcx
  Microsoft::WRL::ComPtr<CAsyncCallbackWithLambda<<lambda_5af91a37c3bc73bb033d76b4f3da741e> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e_____lambda_5af91a37c3bc73bb033d76b4f3da741e__const_____ptr64 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e_____lambda_5af91a37c3bc73bb033d76b4f3da741e__const_____ptr64_(&resulta, lambda);
  ptr = CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e_____lambda_5af91a37c3bc73bb033d76b4f3da741e__const_____ptr64->ptr_;
  CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e_____lambda_5af91a37c3bc73bb033d76b4f3da741e__const_____ptr64->ptr_ = 0LL;
  v5 = resulta.ptr_;
  result->ptr_ = ptr;
  if ( v5 )
  {
    resulta.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  }
  return result;
}
