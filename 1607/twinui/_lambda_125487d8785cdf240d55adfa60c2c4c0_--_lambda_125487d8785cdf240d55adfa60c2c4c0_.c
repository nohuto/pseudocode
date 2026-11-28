/*
 * XREFs of _lambda_125487d8785cdf240d55adfa60c2c4c0_::_lambda_125487d8785cdf240d55adfa60c2c4c0_ @ 0x180308E48
 * Callers:
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x18030F830 (-LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall lambda_125487d8785cdf240d55adfa60c2c4c0_::_lambda_125487d8785cdf240d55adfa60c2c4c0_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 v7; // r10
  __int64 *v8; // r11
  __int64 v9; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax

  v7 = a1;
  v8 = a4;
  v9 = *a2;
  *(_QWORD *)v7 = *a2;
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v9);
  *(_QWORD *)(v7 + 16) = a3[1];
  *(_QWORD *)(v7 + 24) = a3[2];
  a3[2] = 0LL;
  a3[1] = 0LL;
  v11 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(v7 + 8) = v11;
  *(_BYTE *)(v7 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(v7 + 48) = v8[1];
  *(_QWORD *)(v7 + 56) = v8[2];
  v12 = *v8;
  *v8 = 0LL;
  v8[2] = 0LL;
  v8[1] = 0LL;
  *(_QWORD *)(v7 + 40) = v12;
  *(_BYTE *)(v7 + 64) = 0;
  *((_BYTE *)v8 + 24) = 1;
  *(_QWORD *)(v7 + 72) = *a5;
  *(_DWORD *)(v7 + 80) = *a6;
  result = v7;
  *(_DWORD *)(v7 + 84) = *a7;
  return result;
}
