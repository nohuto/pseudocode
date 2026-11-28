/*
 * XREFs of ?GetDesktopSwitchPreference@CLauncherUIMode@@UEAAJPEAW4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x1800CE380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetDesktopSwitchPreference(
        CLauncherUIMode *this,
        IAM_DESKTOP_SWITCH_OPTION *pDesktopSwitchPreference)
{
  *pDesktopSwitchPreference = (IAM_DESKTOP_SWITCH_OPTION)this->_hostUIMode;
  return 0LL;
}
