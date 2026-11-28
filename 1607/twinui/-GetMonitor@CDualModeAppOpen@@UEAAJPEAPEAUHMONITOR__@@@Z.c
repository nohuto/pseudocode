/*
 * XREFs of ?GetMonitor@CDualModeAppOpen@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x1803EEC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDualModeAppOpen::GetMonitor(CDualModeAppOpen *this, HMONITOR *a2)
{
  *a2 = MonitorFromPoint(*(POINT *)((char *)this - 24), 1u);
  return 0LL;
}
