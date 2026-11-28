/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481__2__1___lambda_5866342380047e84dc4cfc42db02e481___ @ 0x1800E8F4C
 * Callers:
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481___ @ 0x1800E8EC8 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_IInspectable_____p.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18007A420 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481__2__1_::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481__2__1_ @ 0x1800E964C (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IAsyncOperationCompletedHandler_IInsp.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EB310 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAUIInspectable@@@F.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481__2__1___lambda_5866342380047e84dc4cfc42db02e481___(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481__2__1_::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481__2__1_(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    *a1 = v5;
  }
  return a1;
}
