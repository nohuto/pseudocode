/*
 * XREFs of ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18044120C
 * Callers:
 *     ??1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x18043D654 (--1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ.c)
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIInspectable@@@Z @ 0x18043EA90 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notif.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x180441270 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x180441410 (-_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801F9218 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180441FAC (-_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  void *m_ptr; // rcx
  HRESULT v3; // eax
  unsigned int v4; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  m_ptr = this->_shCompleteHandle.m_ptr;
  if ( m_ptr )
    wil::details::SetEvent(m_ptr);
  v3 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_gitPtrNotification);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4C8u,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v3);
    return v4;
  }
}
