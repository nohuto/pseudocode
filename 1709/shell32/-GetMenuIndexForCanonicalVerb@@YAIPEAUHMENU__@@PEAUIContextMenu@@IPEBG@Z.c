/*
 * XREFs of ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801FD88C
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180016320 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004AB90 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1801913DC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z @ 0x180224314 (-SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_.c)
 *     ?CallBack@CClientExtractIcon@@QEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180345BC8 (-CallBack@CClientExtractIcon@@QEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?QueryContextMenu@CContextMenuRenameVerb@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180479840 (-QueryContextMenu@CContextMenuRenameVerb@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuReplaceVerb@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180479950 (-QueryContextMenu@CContextMenuReplaceVerb@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180479AF0 (-QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z @ 0x18048EC34 (-InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z.c)
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x1804AA650 (-_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18007A270 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall GetMenuIndexForCanonicalVerb(
        HMENU hmenu,
        struct IContextMenu *this,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  int MenuItemCount; // edi
  UINT i; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszStr1[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pwszDst[80]; // [rsp+C0h] [rbp-40h] BYREF

  MenuItemCount = GetMenuItemCount(hmenu);
  for ( i = 0; (int)i < MenuItemCount; ++i )
  {
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.cbSize = 80;
    mii.fMask = 18;
    if ( GetMenuItemInfoW(hmenu, i, 1024, &mii) )
    {
      if ( (mii.fType & 0x800) == 0 && (mii.wID & 0xFFFF0000) == 0 && mii.wID >= a3 )
      {
        pszStr1[0] = 0;
        mii.dwTypeData = pszStr1;
        mii.cbSize = 80;
        mii.fMask = 64;
        mii.cch = 40;
        if ( (!GetMenuItemInfoW(hmenu, i, 1024, &mii) || StrCmpICW(pszStr1, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}"))
          && (int)ContextMenu_GetCommandStringVerb(this, mii.wID - a3, (char *)pwszDst, 80) >= 0
          && !StrCmpICW(pwszDst, a4) )
        {
          break;
        }
      }
    }
  }
  if ( i == MenuItemCount )
    return (UINT)-1;
  return i;
}
