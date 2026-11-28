/*
 * XREFs of sub_1803DC37C @ 0x1803DC37C
 * Callers:
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1803DC37C(HWND a1, _DWORD *a2)
{
  HMONITOR v3; // rax
  int ScaleFactorForMonitor; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 100;
  v3 = MonitorFromWindow(a1, 1u);
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v3, a2);
  v5 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor >= 0 )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    1577,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    ScaleFactorForMonitor);
  return v5;
}
