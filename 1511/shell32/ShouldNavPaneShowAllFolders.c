/*
 * XREFs of ShouldNavPaneShowAllFolders @ 0x1800D9360
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800A1B84 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180410920 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180411AE0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180412798 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804D0CC0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804D5C00 (-Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804DAF80 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800D9414 (-_ValidateNavPaneSettings@@YAXXZ.c)
 */

_BOOL8 ShouldNavPaneShowAllFolders()
{
  int v0; // ecx
  _BOOL8 result; // rax

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneShowAllFolders;
  if ( g_tbNavPaneShowAllFolders )
    return v0 == 1;
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"NavPaneShowAllFolders",
          0) )
  {
    v0 = 2;
    g_tbNavPaneShowAllFolders = 2;
    return v0 == 1;
  }
  result = 1LL;
  g_tbNavPaneShowAllFolders = 1;
  return result;
}
