/*
 * XREFs of ??_E?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180201A80
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::__lambda_49e2a482308501440ef3a1c22ba39cb5_ @ 0x1801FF6D8 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--__lambda_49e2a482308501440ef3a1c22ba39cb5_.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_15b958d998e8fda12e92a8a12a3d4faf_,2>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_49e2a482308501440ef3a1c22ba39cb5_::__lambda_49e2a482308501440ef3a1c22ba39cb5_((UserPageTelemetry::ConnectMSAccountInvoke *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
