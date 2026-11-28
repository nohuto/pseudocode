/*
 * XREFs of ?GetPlaceModeOption@CLauncherUIMode@@UEAAJPEAW4PLACE_MODE_OPTION@@@Z @ 0x180014740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetPlaceModeOption(CLauncherUIMode *this, enum PLACE_MODE_OPTION *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 21);
  return 0LL;
}
