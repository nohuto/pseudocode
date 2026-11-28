/*
 * XREFs of ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x1805566F0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x1800C4DE0 (Shell_MergeMenus.c)
 *     GetMenuIndexForCanonicalVerb @ 0x1804F2EB8 (GetMenuIndexForCanonicalVerb.c)
 *     ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x180549100 (-_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 */

HMENU __fastcall CMenuSFToolbar::_GetContextMenu(
        CMenuSFToolbar *this,
        struct IContextMenu *a2,
        int a3,
        unsigned int *a4)
{
  HMENU ContextMenu; // rdi
  HMENU v8; // rbx
  UINT MenuIndexForCanonicalVerb; // eax

  ++*a4;
  ContextMenu = CSFToolbar::_GetContextMenu(this, a2, a3, a4);
  if ( !a3 )
  {
    v8 = (HMENU)SHLoadMenuPopup(g_hinst, 501LL);
    MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(ContextMenu, (CDefFolderMenu *)a2, *a4, L"properties");
    if ( MenuIndexForCanonicalVerb == -1 )
      MenuIndexForCanonicalVerb = GetMenuItemCount(ContextMenu);
    Shell_MergeMenus(ContextMenu, v8, MenuIndexForCanonicalVerb, 0, 0x7FFFu, 0);
    DestroyMenu(v8);
  }
  return ContextMenu;
}
