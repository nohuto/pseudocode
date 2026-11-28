/*
 * XREFs of ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x180463394
 * Callers:
 *     ?TimerProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180465990 (-TimerProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180468800 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x180467AA0 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 */

void __fastcall CHardwareButtonFlyout::HideFlyout(CHardwareButtonFlyout *this)
{
  if ( IsWindowVisible(this->_hFlyoutWindow) )
  {
    DirectUI::Element::SetAccName(this->_peTooltipElement, pszStatus);
    ShowWindow(this->_hFlyoutWindow, 0);
    CTransportControlsElement::OnHideFlyout(this->_ptcElement);
    KillTimer(this->_hTimerWindow, 0x64uLL);
    KillTimer(this->_hTimerWindow, 0x65uLL);
  }
}
