/*
 * XREFs of _lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_ @ 0x18032F5DC
 * Callers:
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18032F228 (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@Asyn.c)
 *     ??_G?$CTaskWrapper@V_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18032FE10 (--_G-$CTaskWrapper@V_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)(a1 + 24));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 16));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)(a1 + 8));
}
