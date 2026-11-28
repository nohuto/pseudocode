/*
 * XREFs of ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1804F14FC
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804F27E8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803EBFB4 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1804EF87C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x1804F252C (-_SetFocusOnBackButton@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_PlayToSyncUIToState(DevicesUI *this, bool fFadeIn)
{
  if ( this->_pFlowContract->contractSupportInfo.fEvaluationComplete
    && !this->_fShowingProgressTitle
    && !this->_fShowingProgress )
  {
    if ( fFadeIn )
    {
      FireContentTransition(this->_peProgressContainer, this->_peProgressTitle, 0LL);
    }
    else
    {
      DirectUI::Element::SetVisible(this->_peProgressContainer, 0);
      DirectUI::Element::SetVisible(this->_peProgressTitle, 1);
    }
    this->_fShowingProgressTitle = 1;
  }
  if ( this->_pFlowContract->contractSupportInfo.fAppSupportNow )
    SetDescendentLayoutPos(this, L"eAddDevicePad", 1, fFadeIn);
  else
    DevicesUI::_SetFocusOnBackButton(this);
}
