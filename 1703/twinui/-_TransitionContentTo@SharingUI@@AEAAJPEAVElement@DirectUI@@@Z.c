/*
 * XREFs of ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180412378
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1804110D8 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180411B08 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x18040923C (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___ @ 0x18040D5C0 (ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x18041265C (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

__int64 __fastcall SharingUI::_TransitionContentTo(SharingUI *this, DirectUI::Element *peTo)
{
  int v2; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  const SharingUI::_TransitionContentTo::__l8::<lambda_ae7cee0666540cb5f253c17b5fdbef9b> *v7; // rdx
  DirectUI::Element *v8; // rbx
  bool v9; // r9
  DirectUI::Element *peCurrentContent; // rdx
  bool v11; // bp
  DirectUI::Element *v12; // rcx
  bool v14; // [rsp+30h] [rbp-28h]
  DirectUI::DuiPVLTrigger trig; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  if ( peTo != this->_peCurrentContent )
  {
    v5 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v8 = Descendent;
    if ( this->_dwTransitionContentCookie )
    {
      ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b_(Descendent, v7);
      this->_dwTransitionContentCookie = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionContent_Stop);
    }
    v2 = DirectUI::Element::Add(v8, peTo);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::SetLayoutPos(peTo, -1);
      if ( v2 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionContent_Start);
        peCurrentContent = this->_peCurrentContent;
        v11 = peCurrentContent != 0LL;
        if ( peCurrentContent )
        {
          trig.m_pde = 0LL;
          v11 = DirectUI::DuiPVLTrigger::TriggerCrossfade(
                  &trig,
                  peCurrentContent,
                  peTo,
                  v9,
                  1,
                  1,
                  v14,
                  &this->_dwTransitionContentCookie) >= 0;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&trig);
        }
        if ( !v11 )
        {
          v2 = DirectUI::Element::SetVisible(peTo, 1);
          if ( v2 >= 0 )
          {
            v12 = this->_peCurrentContent;
            if ( v12 )
            {
              DirectUI::Element::DestroyAll(v12, 0);
              this->_peCurrentContent = 0LL;
            }
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionContent_Stop);
        }
        if ( v2 >= 0 )
        {
          this->_peCurrentContent = peTo;
          SharingUI::_UpdateAccName(this);
        }
      }
    }
  }
  return (unsigned int)v2;
}
