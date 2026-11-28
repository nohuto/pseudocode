/*
 * XREFs of ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1804CA6EC
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804C9C70 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x1804C7D48 (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1804C85C4 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1804C9F58 (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_SetKeyFocusVisual@SettingsController@@AEAAXXZ @ 0x1804CA6CC (-_SetKeyFocusVisual@SettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1804CAB9C (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1804CABE4 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 */

void __fastcall SettingsController::_ShowAppCommands(SettingsController *this, char a2)
{
  _QWORD *v4; // rax
  bool v5; // si
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rbx
  DirectUI::Element *v9; // rcx
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // [rsp+20h] [rbp-18h]
  unsigned int v14[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 233) )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 26);
    *((_BYTE *)this + 233) = 1;
    v5 = *v4 != 0LL;
    SettingsController::_StopTimers(this);
    v6 = (DirectUI::Element *)*((_QWORD *)this + 24);
    v7 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    if ( Descendent )
    {
      v9 = (DirectUI::Element *)*((_QWORD *)this + 24);
      v14[0] = 0;
      v13 = v9;
      DirectUI::Element::StartDefer(v9, v14);
      SettingsUI::AddHeaderInfo(
        *((SettingsUI **)this + 24),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 104LL),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 128LL),
        a2);
      SettingsController::_AddAppCommandElements(this);
      if ( v14[0] )
        DirectUI::Element::EndDefer(v13, v14[0]);
      SettingsController::_TransitionApplicationPaneContent(this, Descendent, (unsigned int)v5 + 1);
      if ( *(_BYTE *)(*((_QWORD *)this + 24) + 233LL) )
        SettingsController::_SetKeyFocusVisual(this);
      *(_QWORD *)(*((_QWORD *)this + 24) + 240LL) = *((_QWORD *)this + 16);
      AccountsSettingsUI::SetDefaultFocusableElement(*((AccountsSettingsUI **)this + 24));
    }
    else
    {
      v10 = (DirectUI::Element *)*((_QWORD *)this + 24);
      v11 = StrToID(L"eApplicationPaneEmpty");
      v12 = DirectUI::Element::FindDescendent(v10, v11);
      if ( v12 )
        SettingsController::_TransitionApplicationPaneContent(this, v12, 0LL);
    }
  }
}
