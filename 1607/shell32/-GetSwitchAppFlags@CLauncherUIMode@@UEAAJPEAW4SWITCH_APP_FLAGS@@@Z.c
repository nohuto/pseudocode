/*
 * XREFs of ?GetSwitchAppFlags@CLauncherUIMode@@UEAAJPEAW4SWITCH_APP_FLAGS@@@Z @ 0x1801B3040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetSwitchAppFlags(CLauncherUIMode *this, enum SWITCH_APP_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 28);
  return 0LL;
}
