/*
 * XREFs of ShouldNavPaneShowLibraries @ 0x1800BC290
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x18008C8D4 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18039F190 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803A04B0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803A1120 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800BC390 (-_ValidateNavPaneSettings@@YAXXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

_BOOL8 ShouldNavPaneShowLibraries()
{
  int v0; // ecx
  _BOOL8 result; // rax
  int v2; // [rsp+40h] [rbp+8h] BYREF

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneShowLibraries;
  if ( g_tbNavPaneShowLibraries )
    return v0 == 1;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
              L"System.IsPinnedToNameSpaceTree",
              0,
              &v2) < 0
    || !v2 )
  {
    v0 = 2;
    g_tbNavPaneShowLibraries = 2;
    return v0 == 1;
  }
  result = 1LL;
  g_tbNavPaneShowLibraries = 1;
  return result;
}
