/*
 * XREFs of ?_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803E2698
 * Callers:
 *     ?OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803E2290 (-OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1803E0988 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 */

void __fastcall SettingsController::_HandleHomeAndEndKeys(SettingsController *this, DirectUI::KeyboardEvent *pKbEvent)
{
  DirectUI::Element *peFirstAppButton; // rcx
  DirectUI::Element_vtbl *v5; // rax
  DirectUI::Element *peLastAppButton; // rbx

  if ( pKbEvent->ch == 36 )
  {
    if ( !this->_peFirstAppButton )
      return;
    this->_spSettingsUI._pe->_fShowKeyFocus = 1;
    SettingsUI::RefreshShowKeyFocusState((AccountsSettingsUI *)this->_spSettingsUI._pe);
    peFirstAppButton = this->_peFirstAppButton;
    v5 = peFirstAppButton->__vftable;
    goto LABEL_8;
  }
  if ( pKbEvent->ch == 35 )
  {
    peLastAppButton = this->_peLastAppButton;
    if ( peLastAppButton || (peLastAppButton = this->_peFirstAppButton) != 0LL )
    {
      this->_spSettingsUI._pe->_fShowKeyFocus = 1;
      SettingsUI::RefreshShowKeyFocusState((AccountsSettingsUI *)this->_spSettingsUI._pe);
      v5 = peLastAppButton->__vftable;
      peFirstAppButton = peLastAppButton;
LABEL_8:
      v5->SetKeyFocus(peFirstAppButton);
      pKbEvent->fHandled = 1;
    }
  }
}
