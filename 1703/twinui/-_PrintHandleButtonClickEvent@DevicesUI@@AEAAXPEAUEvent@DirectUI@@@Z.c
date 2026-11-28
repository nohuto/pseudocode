/*
 * XREFs of ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F181C
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F054C (-_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x1803E2334 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 */

void __fastcall DevicesUI::_PrintHandleButtonClickEvent(DevicesUI *this, DirectUI::Event *pEvent)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::DuiPVLTrigger trigger; // [rsp+30h] [rbp+8h] BYREF

  if ( pEvent->peTarget == this->_peSeeAll )
  {
    if ( !this->_fExpanded )
    {
      this->_fExpanded = 1;
      v4 = StrToID(L"eSeeAllPad");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      if ( Descendent )
      {
        trigger.m_pde = 0LL;
        DirectUI::DuiPVLTrigger::TriggerFade(&trigger, Descendent, 7u, &this->_dwFadeOutShowAllLinkCookie);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&trigger);
      }
    }
    pEvent->fHandled = 1;
  }
}
