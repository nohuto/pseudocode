/*
 * XREFs of _lambda_56bf2cf466c511de0a79be2a3ec217ef_::__lambda_56bf2cf466c511de0a79be2a3ec217ef_ @ 0x18003A674
 * Callers:
 *     ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x18003A480 (--$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV-$C.c)
 *     ??_G?$CTaskWrapper@V_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18003A630 (--_G-$CTaskWrapper@V_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_56bf2cf466c511de0a79be2a3ec217ef_::__lambda_56bf2cf466c511de0a79be2a3ec217ef_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 16);
  return Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(a1 + 8);
}
