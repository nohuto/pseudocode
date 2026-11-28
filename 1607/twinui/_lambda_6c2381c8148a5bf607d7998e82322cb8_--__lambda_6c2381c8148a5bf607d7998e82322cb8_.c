/*
 * XREFs of _lambda_6c2381c8148a5bf607d7998e82322cb8_::__lambda_6c2381c8148a5bf607d7998e82322cb8_ @ 0x180430B54
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_6c2381c8148a5bf607d7998e82322cb8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180430C50 (--_G-$CTaskWrapper@V_lambda_6c2381c8148a5bf607d7998e82322cb8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ContextMenuInvoked@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@I@Z @ 0x180430D40 (-ContextMenuInvoked@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C7A0 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_6c2381c8148a5bf607d7998e82322cb8_::__lambda_6c2381c8148a5bf607d7998e82322cb8_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
