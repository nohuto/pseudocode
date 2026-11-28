/*
 * XREFs of ?GetValue@WinXCommandPrompt@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801DD490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::WinXCommandPrompt::GetValue(SystemSettings::Taskbar::WinXCommandPrompt *this)
{
  return !SHRegGetBoolValueFromHKCUHKLM(
            (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            (LPCSTR)L"DontUsePowerShellOnWinX");
}
