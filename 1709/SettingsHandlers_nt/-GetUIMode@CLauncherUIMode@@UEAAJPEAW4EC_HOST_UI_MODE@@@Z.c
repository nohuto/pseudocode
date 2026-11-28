/*
 * XREFs of ?GetUIMode@CLauncherUIMode@@UEAAJPEAW4EC_HOST_UI_MODE@@@Z @ 0x1800128C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetUIMode(CLauncherUIMode *this, enum EC_HOST_UI_MODE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 21);
  return 0LL;
}
