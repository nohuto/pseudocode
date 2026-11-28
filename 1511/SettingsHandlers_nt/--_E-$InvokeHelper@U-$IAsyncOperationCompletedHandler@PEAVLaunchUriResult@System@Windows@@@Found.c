/*
 * XREFs of ??_E?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801D5FA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2b3018f571a65ef077f0e0038992ee6e_::__lambda_2b3018f571a65ef077f0e0038992ee6e_ @ 0x1801D411C (_lambda_2b3018f571a65ef077f0e0038992ee6e_--__lambda_2b3018f571a65ef077f0e0038992ee6e_.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_,2>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_2b3018f571a65ef077f0e0038992ee6e_::__lambda_2b3018f571a65ef077f0e0038992ee6e_((UserPageTelemetry::ConnectMSAccountInvoke *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
