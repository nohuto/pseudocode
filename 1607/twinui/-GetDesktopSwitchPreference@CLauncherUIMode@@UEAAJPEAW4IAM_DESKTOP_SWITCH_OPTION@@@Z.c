/*
 * XREFs of ?GetDesktopSwitchPreference@CLauncherUIMode@@UEAAJPEAW4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x1801DD300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetDesktopSwitchPreference(
        CLauncherUIMode *this,
        enum IAM_DESKTOP_SWITCH_OPTION *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 31);
  return 0LL;
}
