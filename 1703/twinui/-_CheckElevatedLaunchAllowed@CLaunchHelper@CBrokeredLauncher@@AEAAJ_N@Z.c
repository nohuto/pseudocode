/*
 * XREFs of ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801CF094
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801D102C (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801D156C (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     ?_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z @ 0x1801CF62C (-_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z.c)
 */

HRESULT __fastcall CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFile)
{
  HRESULT result; // eax

  result = CBrokeredLauncher::CLaunchHelper::_CheckSpecificPolicy(this, (HKEY__ *)0xFFFFFFFF80000002LL, fFile);
  if ( result >= 0 )
    return CBrokeredLauncher::CLaunchHelper::_CheckSpecificPolicy(this, (HKEY__ *)0xFFFFFFFF80000001LL, fFile);
  return result;
}
