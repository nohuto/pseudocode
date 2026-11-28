/*
 * XREFs of ?HasClientItems@@YAHPEAUHMENU__@@@Z @ 0x1802ABD64
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802BA10C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HasClientItems(HMENU hMenu)
{
  int v2; // ebx
  int MenuItemCount; // edi

  v2 = 0;
  MenuItemCount = GetMenuItemCount(hMenu);
  if ( MenuItemCount <= 0 )
    return 0LL;
  while ( GetMenuItemID(hMenu, v2) - 29184 > 0xFF )
  {
    if ( ++v2 >= MenuItemCount )
      return 0LL;
  }
  return 1LL;
}
