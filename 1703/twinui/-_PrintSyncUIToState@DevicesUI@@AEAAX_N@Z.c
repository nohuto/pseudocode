/*
 * XREFs of ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1804F1D24
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804F27E8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803EBFB4 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1804EF87C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x1804F04F4 (-_GetActionableStatus@DevicesUI@@AEAA-AW4ActionableStatus@@XZ.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x1804F252C (-_SetFocusOnBackButton@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_PrintSyncUIToState(DevicesUI *this, bool fFadeIn)
{
  char v2; // di
  DeviceFlow *pFlowContract; // rax
  CCollapsibleDeviceList *pDeviceList; // rax
  DeviceFlow *v7; // rax

  v2 = 0;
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
  if ( !this->_fExpanded && (unsigned int)DevicesUI::_GetActionableStatus(this) == 1 )
  {
    pFlowContract = this->_pFlowContract;
    if ( pFlowContract->contractSupportInfo.fEvaluationComplete
      && pFlowContract->contractSupportInfo.fAppSupport
      && pFlowContract->contractSupportInfo.cHiddenTargets )
    {
      pDeviceList = this->_pDeviceList;
      this->_fExpanded = 1;
      pDeviceList->_spDeviceElementView.ptr_->ShowAll(pDeviceList->_spDeviceElementView.ptr_);
    }
  }
  v7 = this->_pFlowContract;
  if ( v7->contractSupportInfo.fAppSupportNow )
  {
    if ( !this->_fExpanded && v7->contractSupportInfo.fAppSupport )
    {
      if ( v7->contractSupportInfo.cHiddenTargets )
        v2 = 1;
    }
    SetDescendentLayoutPos(this, L"eSeeAllPad", v2 != 0 ? 1 : -3, fFadeIn);
    SetDescendentLayoutPos(this, L"eAddDevicePad", 1, fFadeIn);
  }
  else
  {
    DevicesUI::_SetFocusOnBackButton(this);
  }
}
