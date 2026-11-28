/*
 * XREFs of ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIInspectable@@@Z @ 0x1804375F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180435FE0 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x180439340 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Invoke(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        Windows::UI::Notifications::IToastNotification *__formal,
        IInspectable *a3)
{
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v3; // rbx
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this - 16);
  v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(
         (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this - 16),
         Activated);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x4DCu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v4);
  v5 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(v3);
  v6 = v5;
  if ( v5 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4DDu,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v5);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x313u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v6);
  return (unsigned int)v6;
}
