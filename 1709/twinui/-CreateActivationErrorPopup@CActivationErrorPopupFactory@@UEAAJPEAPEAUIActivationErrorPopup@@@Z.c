/*
 * XREFs of ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x18016F1D0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_a164b79d9812b8599aa18fa9eb112f03___ @ 0x18016EA30 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivat.c)
 */

__int64 __fastcall CActivationErrorPopupFactory::CreateActivationErrorPopup(
        CActivationErrorPopupFactory *this,
        IActivationErrorPopup **ppPopup)
{
  Windows::Internal::ComTaskPool::MakeAndInitializeOnDedicatedSTAThread::__l2::<lambda_a164b79d9812b8599aa18fa9eb112f03> options; // [rsp+40h] [rbp+18h] BYREF

  options = 0;
  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_a164b79d9812b8599aa18fa9eb112f03___(
           (HRESULT)this,
           _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext),
           ppPopup,
           &options);
}
