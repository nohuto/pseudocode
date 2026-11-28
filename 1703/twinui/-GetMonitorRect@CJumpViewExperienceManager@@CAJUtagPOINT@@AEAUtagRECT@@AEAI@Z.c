/*
 * XREFs of ?GetMonitorRect@CJumpViewExperienceManager@@CAJUtagPOINT@@AEAUtagRECT@@AEAI@Z @ 0x180267058
 * Callers:
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180266A00 (-EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall CJumpViewExperienceManager::GetMonitorRect(
        tagPOINT desiredPoint,
        tagRECT *monitorRect,
        unsigned int *nDPI)
{
  HMONITOR v5; // rbx
  const char *v6; // r9
  unsigned int v7; // edx
  HRESULT DpiForMonitor; // eax
  HRESULT v10; // ebx
  unsigned int dpiY; // [rsp+20h] [rbp-58h] BYREF
  tagMONITORINFO monitorInfo; // [rsp+28h] [rbp-50h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v5 = MonitorFromPoint(desiredPoint, 2u);
  if ( v5 == (HMONITOR)-1LL )
  {
    v7 = 700;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v7,
             "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
             v6);
  }
  monitorInfo.cbSize = 40;
  memset_0(&monitorInfo.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v5, &monitorInfo) )
  {
    v7 = 703;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v7,
             "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
             v6);
  }
  *monitorRect = monitorInfo.rcWork;
  DpiForMonitor = GetDpiForMonitor(v5, 0LL, nDPI, &dpiY);
  v10 = DpiForMonitor;
  if ( DpiForMonitor >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2C3u,
    "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    DpiForMonitor);
  return v10;
}
