/*
 * XREFs of ?GetMonitor@CLaunchToMonitor@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x1800B9170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchToMonitor::GetMonitor(CLaunchToMonitor *this, HMONITOR__ **phMonitor)
{
  *phMonitor = this->_hMonitor;
  return 0LL;
}
