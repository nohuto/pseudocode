/*
 * XREFs of ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1804346E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x180269ABC (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180433830 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180440EB0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

void __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::s_SoftLandingEnabledChanged(
        const wchar_t *pvContext,
        CreativeFramework::Policy::StorePolicy a2)
{
  Microsoft::WRL::ComPtr<TabletModeToast> *v2; // rdi
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *ptr; // rcx
  HRESULT v4; // eax
  HRESULT v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (Microsoft::WRL::ComPtr<TabletModeToast> *)pvContext;
  LOBYTE(pvContext) = 1;
  if ( !IsSoftLandingEnabled(pvContext, a2) )
  {
    ptr = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v2[18].ptr_;
    if ( ptr )
    {
      v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(ptr);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x62u,
          "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          v4);
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(v2 + 18);
    }
  }
  v5 = 0;
LABEL_7:
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x53u, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v5);
}
