/*
 * XREFs of ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x180556360
 * Callers:
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1805574A0 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180557E00 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x180559BA0 (-v_Show@CMenuSFToolbar@@UEAAXHH@Z.c)
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x18011E834 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x180548B90 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180553BC0 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18055835C (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x180558454 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_FillToolbar(CMenuSFToolbar *this)
{
  if ( (*((_BYTE *)this + 368) & 4) != 0 && (*((_DWORD *)this + 124) & 0x100) == 0 )
  {
    *((_DWORD *)this + 128) |= 1u;
    CMenuSFToolbar::_RemoveNSSeparator(this);
    CMenuSFToolbar::_RemoveChevron(this);
    if ( !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x35u, 0LL, 0LL) )
      CMenuToolbarBase::EmptyToolbar((CMenuSFToolbar *)((char *)this + 376));
    CSFToolbar::_FillToolbar(this);
  }
}
