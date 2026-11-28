/*
 * XREFs of ??$CreateAsyncCallbackWithLambda@V_lambda_0ed677524a6dc3cf61a74a5bf9087e56_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_0ed677524a6dc3cf61a74a5bf9087e56_@@@Z @ 0x1800B6D84
 * Callers:
 *     ?SchedulePresentedWindowChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ @ 0x1800B95C0 (-SchedulePresentedWindowChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_0ed677524a6dc3cf61a74a5bf9087e56_@@@@AEBV_lambda_0ed677524a6dc3cf61a74a5bf9087e56_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_0ed677524a6dc3cf61a74a5bf9087e56_@@@@@12@AEBV_lambda_0ed677524a6dc3cf61a74a5bf9087e56_@@@Z @ 0x1800B6DC0 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_0ed677524a6dc3cf61a74a5bf9087e56_@@@@AEBV_lambda_0e.c)
 */

volatile int **__fastcall CreateAsyncCallbackWithLambda<_lambda_0ed677524a6dc3cf61a74a5bf9087e56_>(volatile int **a1)
{
  volatile int **v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (volatile int **)Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_0ed677524a6dc3cf61a74a5bf9087e56_>,_lambda_0ed677524a6dc3cf61a74a5bf9087e56_ const &>(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v3);
  }
  return a1;
}
