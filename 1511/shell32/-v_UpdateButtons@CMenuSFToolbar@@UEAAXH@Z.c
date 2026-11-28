/*
 * XREFs of ?v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z @ 0x180559C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x18054AE78 (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 *     ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ @ 0x180554E60 (-NegotiateSize@CMenuSFToolbar@@UEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::v_UpdateButtons(HWND *this, int a2)
{
  CSFToolbar::_UpdateButtons(this - 47);
  if ( *(this - 17) && a2 && ((_BYTE)this[15] & 2) != 0 )
    CMenuSFToolbar::NegotiateSize((CMenuSFToolbar *)this);
}
