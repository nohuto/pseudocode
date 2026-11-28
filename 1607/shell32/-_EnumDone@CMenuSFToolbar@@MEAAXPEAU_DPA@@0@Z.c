/*
 * XREFs of ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180524F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180518040 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x180524A5C (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x180525CD8 (-_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x1805266FC (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x180526CB4 (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_EnumDone(CMenuSFToolbar *this, HDPA hdpa, HDPA a3)
{
  CMenuSFToolbar::_MergeSeparator(this, hdpa, a3);
  CSFToolbar::_EnumDone(this, hdpa, a3);
  CMenuSFToolbar::_AddOtherItems(this);
  CMenuSFToolbar::_OnShowComplete(this);
  if ( (*((_DWORD *)this + 106) & 0x1000) != 0 )
    CMenuSFToolbar::_RefreshToolbar(this);
}
