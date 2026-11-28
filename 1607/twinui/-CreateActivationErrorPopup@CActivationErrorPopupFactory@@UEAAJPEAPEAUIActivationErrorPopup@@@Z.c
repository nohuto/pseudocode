/*
 * XREFs of ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x180283360
 * Callers:
 *     <none>
 * Callees:
 *     ??$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_a164b79d9812b8599aa18fa9eb112f03_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivationErrorPopup@@AEBV_lambda_a164b79d9812b8599aa18fa9eb112f03_@@@Z @ 0x180282C70 (--$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_a1.c)
 */

__int64 __fastcall CActivationErrorPopupFactory::CreateActivationErrorPopup(
        CActivationErrorPopupFactory *this,
        struct IActivationErrorPopup **a2)
{
  char v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CActivationErrorPopupHost,IActivationErrorPopup,_lambda_a164b79d9812b8599aa18fa9eb112f03_>(
           (int)this,
           _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext),
           (void **)a2,
           (__int64)&v3);
}
