/*
 * XREFs of ?put_DisplayMode@CLauncherUIOptions@@UEAAJW4LauncherUIDisplayMode@Private@System@Windows@@@Z @ 0x1800D6660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::put_DisplayMode(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 96) = a2;
  return 0LL;
}
