/*
 * XREFs of ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804EF700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180197918 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804080F0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F054C (-_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1804F05C4 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 *     ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F1AC8 (-_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 */

void __fastcall DevicesUI::OnEvent(DevicesUI *this, DeviceItemClickEvent *pEvent)
{
  IDeviceItemElement *pDeviceItemInterface; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_dfFlags == DFF_PRINT )
    DevicesUI::_PrintHandleEvent(this, pEvent);
  if ( !pEvent->fHandled )
  {
    if ( (pEvent->nStage & 0xFFFFFFFD) == 0 )
    {
      pDeviceItemInterface = (IDeviceItemElement *)DirectUI::TouchButton::Click;
      if ( operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&pDeviceItemInterface)
        || (pDeviceItemInterface = (IDeviceItemElement *)AnimatedTouchButton::ClickDone,
            operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&pDeviceItemInterface)) )
      {
        DevicesUI::_HandleButtonClickEvent(this, pEvent);
        if ( pEvent->fHandled )
          return;
        if ( pEvent->peTarget->QueryInterface(
               pEvent->peTarget,
               &GUID_412f42fd_8062_4c98_9e11_71714464587c,
               (void **)&pDeviceItemInterface) >= 0 )
          DevicesUI::_HandleDeviceTileClickEvent(this, pDeviceItemInterface, pEvent);
      }
    }
    if ( !pEvent->fHandled )
      FlowUIBase::OnEvent(this, pEvent);
  }
}
