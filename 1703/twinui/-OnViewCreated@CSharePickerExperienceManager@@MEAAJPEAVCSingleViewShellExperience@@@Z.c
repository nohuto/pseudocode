/*
 * XREFs of ?OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026D390
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1800477FC (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall CSharePickerExperienceManager::OnViewCreated(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HWND v3; // rcx
  const char *v4; // r9
  unsigned int v5; // edx
  HMONITOR v7; // rbx
  HRESULT v8; // eax
  HRESULT v9; // ebx
  Geometry::CRect parentWindowRect; // [rsp+20h] [rbp-48h] BYREF
  tagMONITORINFO monitorInfo; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( !sender->_viewWrapper.ptr_ )
    return 0;
  v3 = *(HWND *)&this->gap28;
  *(_QWORD *)&parentWindowRect.left = 0LL;
  *(_QWORD *)&parentWindowRect.right = 0LL;
  if ( !GetWindowRect(v3, &parentWindowRect) )
  {
    v5 = 314;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v5,
             "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
             v4);
  }
  v7 = MonitorFromRect(&parentWindowRect, 2u);
  if ( v7 == (HMONITOR)-1LL )
  {
    v5 = 317;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v5,
             "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
             v4);
  }
  monitorInfo.cbSize = 40;
  memset_0(&monitorInfo.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v7, &monitorInfo) )
  {
    v5 = 320;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v5,
             "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
             v4);
  }
  v8 = CSingleViewShellExperience::SetPosition(sender, &monitorInfo.rcWork);
  v9 = v8;
  if ( v8 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x142u,
    "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    v8);
  return v9;
}
