/*
 * XREFs of ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804FAD10
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1804F9A50 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1804FA46C (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1804F2368 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ??$ElementWalkChildren@V_lambda_ae7cee0666540cb5f253c17b5fdbef9b_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_ae7cee0666540cb5f253c17b5fdbef9b_@@@Z @ 0x1804F67D4 (--$ElementWalkChildren@V_lambda_ae7cee0666540cb5f253c17b5fdbef9b_@@@@YAXPEAVElement@DirectUI@@AE.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x1804FAFF4 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

__int64 __fastcall SharingUI::_TransitionContentTo(SharingUI *this, struct DirectUI::Element *a2)
{
  int v2; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  __int64 v8; // r9
  struct DirectUI::Element *v9; // rdx
  bool v10; // bl
  DirectUI::Element *v11; // rcx
  bool v13; // [rsp+30h] [rbp-28h]
  void *v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  if ( a2 != *((struct DirectUI::Element **)this + 74) )
  {
    v5 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v7 = Descendent;
    if ( *((_DWORD *)this + 152) )
    {
      ElementWalkChildren<_lambda_ae7cee0666540cb5f253c17b5fdbef9b_>((__int64)Descendent);
      *((_DWORD *)this + 152) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionContent_Stop);
    }
    v2 = DirectUI::Element::Add(v7, a2);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::SetLayoutPos(a2, -1);
      if ( v2 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionContent_Start);
        v9 = (struct DirectUI::Element *)*((_QWORD *)this + 74);
        if ( !v9
          || (v14 = 0LL,
              v10 = DirectUI::DuiPVLTrigger::TriggerCrossfade(&v14, v9, a2, v8, 1, 1, v13, (unsigned int *)this + 152) >= 0,
              XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v14),
              !v10) )
        {
          v2 = DirectUI::Element::SetVisible(a2, 1);
          if ( v2 >= 0 )
          {
            v11 = (DirectUI::Element *)*((_QWORD *)this + 74);
            if ( v11 )
            {
              DirectUI::Element::DestroyAll(v11, 0);
              *((_QWORD *)this + 74) = 0LL;
            }
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionContent_Stop);
        }
        if ( v2 >= 0 )
        {
          *((_QWORD *)this + 74) = a2;
          SharingUI::_UpdateAccName(this);
        }
      }
    }
  }
  return (unsigned int)v2;
}
