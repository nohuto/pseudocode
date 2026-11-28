/*
 * XREFs of ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180294E88
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180297FAC (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveOpenWithUI::InitializeFocus(CImmersiveOpenWithUI *this)
{
  DirectUI::Element *m_selectedTile; // rcx

  m_selectedTile = this->m_selectedTile;
  if ( m_selectedTile )
  {
    m_selectedTile->SetKeyFocus(m_selectedTile);
    this->m_confirmButton->SetKeyFocus(this->m_confirmButton);
  }
  else
  {
    DirectUI::Element::SetEnabled(this->m_confirmButton, 0);
    this->m_flyout->SetKeyFocus(this->m_flyout);
  }
}
