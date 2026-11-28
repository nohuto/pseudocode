/*
 * XREFs of Shell_MergeMenus @ 0x1800AA190
 * Callers:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18003B1A8 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x18003B460 (-_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800AA100 (CDefFolderMenu_MergeMenu.c)
 *     Shell_MergeMenus @ 0x1800AA190 (Shell_MergeMenus.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180104770 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801AC430 (-QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801FD060 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z @ 0x1801FE924 (-_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z.c)
 *     ?QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802F2B20 (-QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803A04B0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z @ 0x1803AEAA0 (-MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803B39A4 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804572F0 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804770D0 (-QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18049A120 (-QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x1804A8010 (-_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     Shell_MergeMenus @ 0x1800AA190 (Shell_MergeMenus.c)
 *     ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z @ 0x1800B3A5C (-_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

UINT __stdcall Shell_MergeMenus(
        HMENU hmDst,
        HMENU hmSrc,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        ULONG uFlags)
{
  UINT MenuItemCount; // eax
  int v10; // ebx
  int i; // eax
  signed int v12; // eax
  UINT v13; // eax
  UINT v15; // eax
  HMENU PopupMenu; // rax
  UINT v17; // eax
  UINT v18; // ecx
  UINT v19; // edx
  UINT v20; // [rsp+30h] [rbp-D0h]
  signed int v22; // [rsp+38h] [rbp-C8h]
  HMENU hmSrca; // [rsp+50h] [rbp-B0h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  char v26; // [rsp+B0h] [rbp-50h] BYREF

  memset_0(&mii, 0, sizeof(mii));
  v20 = uIDAdjust;
  if ( !hmDst || !hmSrc )
    return v20;
  MenuItemCount = GetMenuItemCount(hmDst);
  if ( uInsert < MenuItemCount )
  {
    v10 = _SHIsMenuSeparator2(hmDst, uInsert, 0LL);
  }
  else
  {
    uInsert = MenuItemCount;
    v10 = 1;
  }
  if ( (uFlags & 1) != 0 && !v10 )
  {
    InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
    v10 = 1;
  }
  for ( i = GetMenuItemCount(hmSrc); ; i = v22 )
  {
    v12 = i - 1;
    v22 = v12;
    if ( v12 < 0 )
      break;
    mii.fType = 0;
    mii.dwItemData = 0LL;
    mii.dwTypeData = (LPWSTR)&v26;
    mii.cbSize = 80;
    mii.fMask = 495;
    mii.cch = 256;
    if ( !GetMenuItemInfoW(hmSrc, v12, 1, &mii) )
      continue;
    hmSrca = mii.hSubMenu;
    if ( (mii.fType & 0x800) == 0 )
    {
      if ( mii.hSubMenu )
      {
LABEL_23:
        if ( (uFlags & 2) != 0 )
        {
          v15 = uIDAdjust + mii.wID;
          mii.wID = v15;
          if ( v15 > uIDAdjustMax )
            continue;
          if ( v20 <= v15 )
            v20 = v15 + 1;
        }
        else
        {
          mii.fMask &= ~2u;
        }
        PopupMenu = CreatePopupMenu();
        mii.hSubMenu = PopupMenu;
        if ( !PopupMenu )
          return v20;
        v17 = Shell_MergeMenus(PopupMenu, hmSrca, 0, uIDAdjust, uIDAdjustMax, uFlags & 2);
        v18 = v20;
        if ( v20 <= v17 )
          v18 = v17;
        v20 = v18;
      }
      else
      {
        v13 = uIDAdjust + mii.wID;
        mii.wID = v13;
        if ( v13 > uIDAdjustMax )
          continue;
        if ( v20 <= v13 )
          v20 = v13 + 1;
      }
      v10 = 0;
      goto LABEL_15;
    }
    if ( mii.hSubMenu )
      goto LABEL_23;
    if ( v10 && mii.wID == -1 && (uFlags & 4) == 0 )
      continue;
    v10 = 1;
LABEL_15:
    if ( !InsertMenuItemW(hmDst, uInsert, 1, &mii) )
      return v20;
  }
  if ( uInsert )
  {
    if ( (unsigned int)_SHIsMenuSeparator2(hmDst, uInsert - 1, 0LL) )
    {
      if ( v10 && (uFlags & 4) == 0 )
      {
        v19 = uInsert;
LABEL_39:
        DeleteMenu(hmDst, v19, 0x400u);
      }
    }
    else if ( (uFlags & 1) != 0 && !v10 )
    {
      InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
    }
  }
  else if ( v10 && (uFlags & 4) == 0 )
  {
    v19 = 0;
    goto LABEL_39;
  }
  return v20;
}
