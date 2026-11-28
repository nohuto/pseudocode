/*
 * XREFs of ?put_DisplayMode@CLauncherUIOptions@@UEAAJW4LauncherUIDisplayMode@Private@System@Windows@@@Z @ 0x1800CE050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::put_DisplayMode(CLauncherUIOptions *this, int value)
{
  this->_rcWindowRect.top = value;
  return 0LL;
}
