/*
 * XREFs of ?_HasMenuId@@YAHPEAUHMENU__@@I@Z @ 0x180196E74
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18015B2E4 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _HasMenuId(HMENU hMenu)
{
  BOOL v2; // ebx
  int MenuItemCount; // ebp
  int v4; // edi
  UINT MenuItemID; // eax

  v2 = 0;
  MenuItemCount = GetMenuItemCount(hMenu);
  v4 = 0;
  do
  {
    if ( v4 >= MenuItemCount )
      break;
    MenuItemID = GetMenuItemID(hMenu, v4);
    v2 = MenuItemID == 30210;
    ++v4;
  }
  while ( MenuItemID != 30210 );
  return v2;
}
