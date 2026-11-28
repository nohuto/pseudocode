/*
 * XREFs of ??$CreateAsyncCallbackWithLambda@V_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_@@@Z @ 0x1802BB6E8
 * Callers:
 *     ??$_HandleFlashingChange@V_lambda_dafc2c99c39dbaf60a815ea558bf8360_@@@CApplicationViewManager@@AEAAJV_lambda_dafc2c99c39dbaf60a815ea558bf8360_@@H@Z @ 0x1802BB788 (--$_HandleFlashingChange@V_lambda_dafc2c99c39dbaf60a815ea558bf8360_@@@CApplicationViewManager@@A.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_@@@@AEBV_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_@@@@@12@AEBV_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_@@@Z @ 0x1802BB72C (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_@@@@AEBV_lambda_a6.c)
 */

volatile int **__fastcall CreateAsyncCallbackWithLambda<_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_>(volatile int **a1)
{
  volatile int **v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (volatile int **)Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_>,_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_ const &>(&v6);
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
