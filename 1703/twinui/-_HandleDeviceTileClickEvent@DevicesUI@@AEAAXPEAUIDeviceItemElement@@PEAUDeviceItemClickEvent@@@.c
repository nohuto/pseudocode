/*
 * XREFs of ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1804F05C4
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804EF700 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1803F56F4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804F18A0 (-_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEve.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804F1F20 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 *     ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z @ 0x1804F5718 (-IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z.c)
 */

void __fastcall DevicesUI::_HandleDeviceTileClickEvent(
        DevicesUI *this,
        IDeviceItemElement *pDeviceItemInterface,
        DeviceItemClickEvent *pEvent)
{
  IDeviceItemElement *v5; // rdx
  DeviceItemClickEvent *v6; // r8
  unsigned int v7; // r9d
  unsigned int idx; // [rsp+48h] [rbp+10h] BYREF
  DeviceDisplayItem *pDeviceDisplayItem; // [rsp+58h] [rbp+20h] BYREF

  if ( pDeviceItemInterface->GetDeviceItem(pDeviceItemInterface, &pDeviceDisplayItem) >= 0 )
  {
    if ( CCollapsibleDeviceList::IsButtonFromList(this->_pDeviceList, pEvent->peTarget, &idx) )
    {
      if ( this->_dfFlags == DFF_PRINT )
      {
        DevicesUI::_PrintHandleDeviceTileClickEvent(this, v5, v6, idx, pDeviceDisplayItem);
      }
      else if ( this->_dfFlags == DFF_PROJECT )
      {
        DevicesUI::_ProjectHandleDeviceTileClickEvent(this, v5, v6, v7, pDeviceDisplayItem);
      }
      this->_fActionCompleted = 1;
      pEvent->fHandled = 1;
    }
    DeviceDisplayItem::Release(pDeviceDisplayItem);
  }
}
