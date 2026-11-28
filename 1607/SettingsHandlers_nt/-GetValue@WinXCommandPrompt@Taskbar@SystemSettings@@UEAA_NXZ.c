/*
 * XREFs of ?GetValue@WinXCommandPrompt@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180224B40
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180224ED4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole@@@wi.c)
 */

bool __fastcall SystemSettings::Taskbar::WinXCommandPrompt::GetValue(SystemSettings::Taskbar::WinXCommandPrompt *this)
{
  wil::Feature<__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole>::ReportUsageToService(this);
  return !SHRegGetBoolValueFromHKCUHKLM(
            (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            (LPCSTR)L"DontUsePowerShellOnWinX");
}
