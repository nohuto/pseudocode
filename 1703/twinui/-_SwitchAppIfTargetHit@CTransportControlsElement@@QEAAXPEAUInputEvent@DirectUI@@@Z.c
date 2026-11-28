/*
 * XREFs of ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804A030C
 * Callers:
 *     ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1804A0010 (-_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1804A007C (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049C084 (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x18049EAF4 (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4T.c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x1804A56E0 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 */

void __fastcall CTransportControlsElement::_SwitchAppIfTargetHit(
        CTransportControlsElement *this,
        DirectUI::InputEvent *pInput)
{
  unsigned __int16 v4; // ax
  MTCUITelemetry::Telemetry_MTCUIButtons v5; // [rsp+30h] [rbp+8h] BYREF

  v4 = StrToID(L"idAppMetadata");
  if ( pInput->peTarget == DirectUI::Element::FindDescendent(this->_peContainer, v4)
    || pInput->peTarget == this->_peAlbumArt )
  {
    pInput->fHandled = 1;
    if ( CTransportControlsManager::SwitchToCurrentMediaApp(this->_pTCManager) >= 0 )
    {
      v5 = Telemetry_MTCUIMetadataBtn;
      MTCUITelemetry::MTCUIButtonPressedEvent<enum MTCUITelemetry::Telemetry_MTCUIButtons>(&v5);
      CHardwareButtonFlyout::HideFlyout(this->_pFlyout);
    }
  }
}
