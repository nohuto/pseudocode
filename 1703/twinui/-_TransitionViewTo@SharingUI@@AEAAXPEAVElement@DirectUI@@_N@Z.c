/*
 * XREFs of ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804124F4
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040F310 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180411B08 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180411D00 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803EBFB4 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180409AAC (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x18041265C (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::_TransitionViewTo(SharingUI *this, DirectUI::Element *peTo, bool fContentTransition)
{
  DirectUI::Element *peCurrent; // rcx
  unsigned __int16 ID; // bx
  __int16 v8; // bx

  if ( peTo != this->_peCurrent )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionView_Start);
    peCurrent = this->_peCurrent;
    if ( fContentTransition )
    {
      fContentTransition = (int)FireContentTransition(peCurrent, peTo, &this->_dwTransitionViewCookie) >= 0;
      if ( !DirectUI::Element::GetVisible(this->_peProgressLauncher) )
        FlowUIBase::_SetFocusOnFirstItem(this, peTo);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(peCurrent, -3);
      DirectUI::Element::SetLayoutPos(peTo, -1);
    }
    if ( !fContentTransition )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
        goto LABEL_19;
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionView_Stop);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      ID = DirectUI::Element::GetID(peTo);
      if ( ID != (unsigned __int16)StrToID(L"eProgressForSourceQuery") )
      {
LABEL_15:
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        {
          v8 = StrToID(L"eProgressForSourceQuery");
          if ( DirectUI::Element::GetID(this->_peCurrent) == v8
            && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          {
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_ShowFetchProgress_Stop);
          }
        }
        goto LABEL_19;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      {
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_ShowFetchProgress_Start);
        goto LABEL_15;
      }
    }
LABEL_19:
    this->_peCurrent = peTo;
    SharingUI::_UpdateAccName(this);
  }
}
