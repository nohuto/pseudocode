/*
 * XREFs of ?SetInitialFocus@FlowUIBase@@UEAAXXZ @ 0x180409180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlowUIBase::SetInitialFocus(FlowUIBase *this)
{
  DirectUI::Element *peInitialFocus; // rcx

  peInitialFocus = this->_peInitialFocus;
  if ( peInitialFocus )
  {
    peInitialFocus->SetKeyFocus(peInitialFocus);
    this->_peInitialFocus = 0LL;
    this->_fFocusSet = 1;
  }
  else
  {
    DirectUI::Element::SetActive(this, 2);
    this->SetKeyFocus(this);
  }
}
