/*
 * XREFs of ShouldNavPaneShowAllFolders @ 0x18008A250
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18000CE50 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18006C974 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x180192D10 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803A11B0 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803A2590 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803A31B0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180459450 (-Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x18008A2F0 (-_ValidateNavPaneSettings@@YAXXZ.c)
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
