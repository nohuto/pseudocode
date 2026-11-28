/*
 * XREFs of ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049C084
 * Callers:
 *     ?TimerProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18049D5C0 (-TimerProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804A030C (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x18049F590 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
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
