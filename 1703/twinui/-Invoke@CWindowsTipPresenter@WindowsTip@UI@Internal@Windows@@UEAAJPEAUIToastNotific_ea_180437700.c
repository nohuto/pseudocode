/*
 * XREFs of ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastFailedEventArgs@735@@Z @ 0x180437700
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x180436998 (-Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Not.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Invoke(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        Windows::UI::Notifications::IToastNotification *__formal,
        Windows::UI::Notifications::IToastFailedEventArgs *toastErrorEventArgs)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Failure(
         (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this - 32),
         toastErrorEventArgs);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x31Fu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v3);
  return v4;
}
