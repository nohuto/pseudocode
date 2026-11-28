/*
 * XREFs of ShouldNavPaneExpandToCurrentFolder @ 0x18008B9D0
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18011027C (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1801107A0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180111510 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18042C420 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18042D640 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18042E268 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x18008BA24 (-_ValidateNavPaneSettings@@YAXXZ.c)
 */

_BOOL8 ShouldNavPaneExpandToCurrentFolder()
{
  int v0; // ecx
  _BOOL8 result; // rax

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneExpandToCurrentFolder;
  if ( g_tbNavPaneExpandToCurrentFolder )
    return v0 == 1;
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"NavPaneExpandToCurrentFolder",
          0) )
  {
    v0 = 2;
    g_tbNavPaneExpandToCurrentFolder = 2;
    return v0 == 1;
  }
  result = 1LL;
  g_tbNavPaneExpandToCurrentFolder = 1;
  return result;
}
