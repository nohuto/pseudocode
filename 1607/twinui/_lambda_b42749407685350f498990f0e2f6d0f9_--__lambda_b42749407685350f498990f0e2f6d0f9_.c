/*
 * XREFs of _lambda_b42749407685350f498990f0e2f6d0f9_::__lambda_b42749407685350f498990f0e2f6d0f9_ @ 0x18005FC94
 * Callers:
 *     ?InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x180018150 (-InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_b42749407685350f498990f0e2f6d0f9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180060010 (--_E-$CTaskWrapper@V_lambda_b42749407685350f498990f0e2f6d0f9_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_b42749407685350f498990f0e2f6d0f9_::__lambda_b42749407685350f498990f0e2f6d0f9_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a1 + 8);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
