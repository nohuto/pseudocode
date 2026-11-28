/*
 * XREFs of _lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_ @ 0x180006F40
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_82ff5c0de56be9a203c7c0f87bfa8e01_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180006E60 (--_G-$CTaskWrapper@V_lambda_82ff5c0de56be9a203c7c0f87bfa8e01_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x180007D60 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAsyncCallResult@WinRTInAppBackHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180006F68 (-InternalRelease@-$ComPtr@VAsyncCallResult@WinRTInAppBackHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_(__int64 a1)
{
  Microsoft::WRL::ComPtr<WinRTInAppBackHandler::AsyncCallResult>::InternalRelease(a1 + 8);
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a1);
}
