/*
 * XREFs of ?_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x1804AB780
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x18049E140 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x18049F5B0 (-_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1804AACA8 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 */

void __fastcall CMenuSFToolbar::_OnFSNotifyRename(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        const ITEMIDLIST *a3)
{
  int IsAboveNSSeparator; // ebx

  if ( (*((_DWORD *)this + 106) & 0x200) == 0
    || (IsAboveNSSeparator = CMenuSFToolbar::_IsAboveNSSeparator(this, a2),
        IsAboveNSSeparator == (unsigned int)CMenuSFToolbar::_IsAboveNSSeparator(this, (const struct _ITEMID_CHILD *)a3)) )
  {
    CSFToolbar::_OnFSNotifyRename(this, a2, a3);
  }
  else
  {
    *((_DWORD *)this + 92) |= 4u;
    CSFToolbar::_FillToolbar(this);
  }
}
