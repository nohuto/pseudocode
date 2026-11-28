/*
 * XREFs of ?HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x180437570
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x18043AF58 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::HandlePropertyChangedEvent(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        IUIAutomationElement *__formal,
        int a3,
        tagVARIANT *a4)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange(
         this,
         this->m_uiAutomation.ptr_);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x3BCu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v4);
  return 0LL;
}
