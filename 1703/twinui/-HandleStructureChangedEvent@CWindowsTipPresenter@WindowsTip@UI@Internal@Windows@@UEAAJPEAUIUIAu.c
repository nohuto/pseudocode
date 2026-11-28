/*
 * XREFs of ?HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z @ 0x1804375B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x18043AF58 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::HandleStructureChangedEvent(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        IUIAutomationElement *__formal,
        StructureChangeType a3,
        tagSAFEARRAY *a4)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange(
         (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this - 8),
         *(IUIAutomation **)&this->m_propertyChangedThreadId);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x3C4u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v4);
  return 0LL;
}
