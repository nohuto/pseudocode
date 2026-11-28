/*
 * XREFs of ?_DoAction@ViewControl@@AEAAXH@Z @ 0x180349CA0
 * Callers:
 *     ?DefaultAction@ViewControl@@UEAAJXZ @ 0x180348630 (-DefaultAction@ViewControl@@UEAAJXZ.c)
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180348980 (-OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18034B024 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ViewControlClick@ViewControl@@AEAAJXZ @ 0x18034B258 (-_ViewControlClick@ViewControl@@AEAAJXZ.c)
 */

void __fastcall ViewControl::_DoAction(ViewControl *this, int a2)
{
  __int64 v3; // rcx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax

  if ( a2 )
  {
    if ( !*((_DWORD *)this + 64) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor((__int64)this, &ViewControl_UserSplitButtonClick_Start);
      *((_DWORD *)this + 64) = 1;
      v4 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      ViewControl::_ShowViewSlider(this, Descendent);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)this, &ViewControl_ViewModeChangeNotify_Start);
    ViewControl::_ViewControlClick(this);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v3, &ViewControl_ViewModeChangeNotify_Stop);
  }
}
