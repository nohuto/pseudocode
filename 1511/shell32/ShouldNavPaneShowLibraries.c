/*
 * XREFs of ShouldNavPaneShowLibraries @ 0x1800D9300
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800A19A0 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180410920 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180411AE0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180412798 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800D9414 (-_ValidateNavPaneSettings@@YAXXZ.c)
 */

_BOOL8 ShouldNavPaneShowLibraries()
{
  __int64 v0; // r9
  int v1; // ecx
  _BOOL8 result; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF

  _ValidateNavPaneSettings();
  v1 = g_tbNavPaneShowLibraries;
  if ( g_tbNavPaneShowLibraries )
    return v1 == 1;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
              L"System.IsPinnedToNameSpaceTree",
              v0,
              &v3) < 0
    || !v3 )
  {
    v1 = 2;
    g_tbNavPaneShowLibraries = 2;
    return v1 == 1;
  }
  result = 1LL;
  g_tbNavPaneShowLibraries = 1;
  return result;
}
