/*
 * XREFs of ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z @ 0x18043EB20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x180441270 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Invoke(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        Windows::UI::Notifications::IToastNotification *__formal,
        Windows::UI::Notifications::IToastDismissedEventArgs *pToastDismissedEventArgs)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::UI::Notifications::ToastDismissalReason tdr; // [rsp+40h] [rbp+18h] BYREF

  v4 = pToastDismissedEventArgs->get_Reason(pToastDismissedEventArgs, &tdr);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Dismiss(
           (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this - 24),
           tdr);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x271u,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x270u,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v4);
  }
  return v5;
}
