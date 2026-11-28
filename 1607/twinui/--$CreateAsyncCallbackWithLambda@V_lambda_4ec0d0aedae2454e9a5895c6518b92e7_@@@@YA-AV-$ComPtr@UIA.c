/*
 * XREFs of ??$CreateAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@Z @ 0x180060698
 * Callers:
 *     ??$_HandleFlashingChange@V_lambda_d2283a63d6b85274b5dfb750ad5a931e_@@@CApplicationViewManager@@AEAAJV_lambda_d2283a63d6b85274b5dfb750ad5a931e_@@H@Z @ 0x18005FD74 (--$_HandleFlashingChange@V_lambda_d2283a63d6b85274b5dfb750ad5a931e_@@@CApplicationViewManager@@A.c)
 * Callees:
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@AEBV_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@@12@AEBV_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@Z @ 0x1800606D4 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@AEBV_lambda_4e.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 */

_QWORD *__fastcall CreateAsyncCallbackWithLambda<_lambda_4ec0d0aedae2454e9a5895c6518b92e7_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_4ec0d0aedae2454e9a5895c6518b92e7_>,_lambda_4ec0d0aedae2454e9a5895c6518b92e7_ const &>(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  }
  return a1;
}
