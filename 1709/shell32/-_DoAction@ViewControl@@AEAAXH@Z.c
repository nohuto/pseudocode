/*
 * XREFs of ?_DoAction@ViewControl@@AEAAXH@Z @ 0x1803482C0
 * Callers:
 *     ?DefaultAction@ViewControl@@UEAAJXZ @ 0x180346D50 (-DefaultAction@ViewControl@@UEAAJXZ.c)
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180346FD0 (-OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180349638 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ViewControlClick@ViewControl@@AEAAJXZ @ 0x18034986C (-_ViewControlClick@ViewControl@@AEAAJXZ.c)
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
        McTemplateU0((__int64)this, (__int64)&ViewControl_UserSplitButtonClick_Start);
      *((_DWORD *)this + 64) = 1;
      v4 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      ViewControl::_ShowViewSlider(this, Descendent);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)this, (__int64)&ViewControl_ViewModeChangeNotify_Start);
    ViewControl::_ViewControlClick(this);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v3, (__int64)&ViewControl_ViewModeChangeNotify_Stop);
  }
}
