/*
 * XREFs of ?_IsPinToStartAllowed@CPinToStartScreen@@AEAA_NXZ @ 0x180598D0C
 * Callers:
 *     ?InvokeCommand@CPinToStartScreen@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180597220 (-InvokeCommand@CPinToStartScreen@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CPinToStartScreen@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180597670 (-QueryContextMenu@CPinToStartScreen@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x1800A6490 (IsProcessAnExplorer.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D2B68 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

char __fastcall CPinToStartScreen::_IsPinToStartAllowed(CPinToStartScreen *this)
{
  LauncherPolicy *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( (unsigned int)IsProcessAnExplorer() )
    return !LauncherPolicy::IsLauncherCustomizationDisabled(v1);
  return v2;
}
