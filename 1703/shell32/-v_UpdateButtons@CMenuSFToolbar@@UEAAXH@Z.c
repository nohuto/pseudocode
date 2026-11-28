/*
 * XREFs of ?v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z @ 0x1804AB2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x18049D71C (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 *     ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ @ 0x1804A6740 (-NegotiateSize@CMenuSFToolbar@@UEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::v_UpdateButtons(HWND *this, int a2)
{
  CSFToolbar::_UpdateButtons(this - 47);
  if ( *(this - 17) && a2 && ((_BYTE)this[15] & 2) != 0 )
    CMenuSFToolbar::NegotiateSize((CMenuSFToolbar *)this);
}
