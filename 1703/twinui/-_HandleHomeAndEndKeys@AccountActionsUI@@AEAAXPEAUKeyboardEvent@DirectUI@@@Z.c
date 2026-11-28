/*
 * XREFs of ?_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803E7838
 * Callers:
 *     ?OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803E7320 (-OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x1803E7A38 (-_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z.c)
 */

void __fastcall AccountActionsUI::_HandleHomeAndEndKeys(AccountActionsUI *this, DirectUI::KeyboardEvent *pKbEvent)
{
  DirectUI::Element *peFirstActionButton; // rcx

  if ( pKbEvent->ch == 36 )
  {
    if ( !this->_peFirstActionButton )
      return;
    AccountActionsUI::_RefreshShowKeyFocusState(this, (bool)pKbEvent);
    peFirstActionButton = this->_peFirstActionButton;
    goto LABEL_7;
  }
  if ( pKbEvent->ch == 35 && this->_peLastActionButton )
  {
    AccountActionsUI::_RefreshShowKeyFocusState(this, (bool)pKbEvent);
    peFirstActionButton = this->_peLastActionButton;
LABEL_7:
    peFirstActionButton->SetKeyFocus(peFirstActionButton);
    pKbEvent->fHandled = 1;
  }
}
