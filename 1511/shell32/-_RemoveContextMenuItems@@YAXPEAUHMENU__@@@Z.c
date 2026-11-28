/*
 * XREFs of ?_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z @ 0x1802BAEE8
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802BA10C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall _RemoveContextMenuItems(HMENU hMenu)
{
  UINT MenuItemCount; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  MenuItemCount = GetMenuItemCount(hMenu);
  while ( (--MenuItemCount & 0x80000000) == 0 )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 2;
    if ( GetMenuItemInfoW(hMenu, MenuItemCount, 1, &mii) )
    {
      if ( mii.wID - 30464 <= 0x200 )
        DeleteMenu(hMenu, MenuItemCount, 0x400u);
    }
  }
}
