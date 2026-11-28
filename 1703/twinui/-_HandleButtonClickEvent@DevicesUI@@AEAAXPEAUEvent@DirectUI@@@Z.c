/*
 * XREFs of ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F054C
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804EF700 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F1110 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F181C (-_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F1E5C (-_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 */

void __fastcall DevicesUI::_HandleButtonClickEvent(DevicesUI *this, DirectUI::Event *pEvent)
{
  switch ( this->_dfFlags )
  {
    case DFF_PRINT:
      DevicesUI::_PrintHandleButtonClickEvent(this, pEvent);
      break;
    case DFF_PLAYTO:
      DevicesUI::_PlayToHandleButtonClickEvent(this, pEvent);
      break;
    case DFF_PROJECT:
      DevicesUI::_ProjectHandleButtonClickEvent(this, pEvent);
      break;
  }
  if ( !pEvent->fHandled && pEvent->peTarget == this->_peAddDeviceLink )
  {
    PostMessageW(this->_hwndMsgProxy, 0x400u, 0LL, 0LL);
    pEvent->fHandled = 1;
  }
}
