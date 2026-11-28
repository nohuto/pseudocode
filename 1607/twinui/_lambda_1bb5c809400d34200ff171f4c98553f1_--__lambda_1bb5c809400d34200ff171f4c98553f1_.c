/*
 * XREFs of _lambda_1bb5c809400d34200ff171f4c98553f1_::__lambda_1bb5c809400d34200ff171f4c98553f1_ @ 0x180433510
 * Callers:
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x1804333FC (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YA.c)
 *     ??_G?$CTaskWrapper@V_lambda_1bb5c809400d34200ff171f4c98553f1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180433540 (--_G-$CTaskWrapper@V_lambda_1bb5c809400d34200ff171f4c98553f1_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_1bb5c809400d34200ff171f4c98553f1_::__lambda_1bb5c809400d34200ff171f4c98553f1_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
