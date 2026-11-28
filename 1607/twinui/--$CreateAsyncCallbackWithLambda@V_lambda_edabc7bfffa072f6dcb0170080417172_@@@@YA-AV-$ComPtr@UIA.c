/*
 * XREFs of ??$CreateAsyncCallbackWithLambda@V_lambda_edabc7bfffa072f6dcb0170080417172_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_edabc7bfffa072f6dcb0170080417172_@@@Z @ 0x1800865E0
 * Callers:
 *     ??$RunAsync@V_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@NotificationDispatcher@@QEAAJV_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@Z @ 0x1800872FC (--$RunAsync@V_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@NotificationDispatcher@@QEAAJV_lambda_f.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 * Callees:
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_edabc7bfffa072f6dcb0170080417172_@@@@AEBV_lambda_edabc7bfffa072f6dcb0170080417172_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_edabc7bfffa072f6dcb0170080417172_@@@@@12@AEBV_lambda_edabc7bfffa072f6dcb0170080417172_@@@Z @ 0x180086440 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_edabc7bfffa072f6dcb0170080417172_@@@@AEBV_lambda_ed.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 */

_QWORD *__fastcall CreateAsyncCallbackWithLambda<_lambda_edabc7bfffa072f6dcb0170080417172_>(_QWORD *a1, __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_edabc7bfffa072f6dcb0170080417172_>,_lambda_edabc7bfffa072f6dcb0170080417172_ const &>(
         &v7,
         a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  }
  return a1;
}
