/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801F9218
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180020180 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     _lambda_80488bf515e481b923593c835bca1e9e_::operator() @ 0x180206554 (_lambda_80488bf515e481b923593c835bca1e9e_--operator().c)
 *     ?_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18036B350 (-_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 *     ?ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z @ 0x18036D820 (-ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction_____ptr64__::_2_::CompletionDelegate::Invoke @ 0x18042D3D0 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncAction_____ptr64__--_2__ea_18042D3D0.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180435FE0 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18044120C (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018C278 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(void *h)
{
  const char *v1; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(h) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, 0x86Fu, "internal\\sdk\\inc\\wil\\Resource.h", v1);
    __debugbreak();
  }
}
