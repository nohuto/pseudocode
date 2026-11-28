/*
 * XREFs of Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481___ @ 0x1800E8EC8
 * Callers:
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIInspectable@@PEAK@Z @ 0x1800E8B20 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microso.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481__2__1___lambda_5866342380047e84dc4cfc42db02e481___ @ 0x1800E8F4C (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_1800E8F4C.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EB310 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAUIInspectable@@@F.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481___(
        _QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481__2__1___lambda_5866342380047e84dc4cfc42db02e481___(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  }
  return a1;
}
