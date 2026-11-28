/*
 * XREFs of ?Show@AccountActionsUI@@QEAAJXZ @ 0x1803E74F0
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E4590 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801DABC4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x1803E7A38 (-_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z.c)
 */

__int64 __fastcall AccountActionsUI::Show(AccountActionsUI *this)
{
  char v1; // di
  DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v4; // rax
  bool v5; // dl
  int v6; // esi
  DirectUI::Element *peFirstActionButton; // rcx

  v1 = 1;
  DirectUI::Element::SetVisible(this, 1);
  Root = DirectUI::Element::GetRoot(this);
  v4 = element_cast<DirectUI::HWNDElement>(Root);
  if ( v4 && DirectUI::HWNDElement::ShowFocus(v4) )
    AccountActionsUI::_RefreshShowKeyFocusState(this, v5);
  else
    v1 = 0;
  v6 = this->_spHostWindow.ptr_->Show(this->_spHostWindow.ptr_);
  if ( v6 >= 0 )
  {
    if ( v1 )
    {
      peFirstActionButton = this->_peFirstActionButton;
      if ( peFirstActionButton )
        peFirstActionButton->SetKeyFocus(peFirstActionButton);
    }
  }
  return (unsigned int)v6;
}
