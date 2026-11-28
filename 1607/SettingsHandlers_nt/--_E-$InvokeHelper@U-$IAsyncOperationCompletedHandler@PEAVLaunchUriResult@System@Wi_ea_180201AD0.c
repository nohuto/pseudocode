/*
 * XREFs of ??_E?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_a4b9347b56af217950e96585a2c0e417_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180201AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x180200C54 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_a4b9347b56af217950e96585a2c0e417_,2>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
