/*
 * XREFs of ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x18049F590
 * Callers:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049C084 (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ??$MTCUIDisappeared@$$V@MTCUITelemetry@@SAXXZ @ 0x18049EC10 (--$MTCUIDisappeared@$$V@MTCUITelemetry@@SAXXZ.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x18049FB6C (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1804A59C4 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsElement::OnHideFlyout(CTransportControlsElement *this)
{
  unsigned int v1; // ebx
  CTransportControlsManager *pTCManager; // rcx

  v1 = 0;
  if ( this->_fFlyoutShown )
  {
    this->_fFlyoutShown = 0;
    if ( this->_fVisible )
      MTCUITelemetry::MTCUIDisappeared<>();
    CTransportControlsElement::SetVisible(this, 0);
    pTCManager = this->_pTCManager;
    if ( pTCManager )
      return (unsigned int)CTransportControlsManager::UnregisterWithSessionManager(pTCManager);
  }
  return v1;
}
