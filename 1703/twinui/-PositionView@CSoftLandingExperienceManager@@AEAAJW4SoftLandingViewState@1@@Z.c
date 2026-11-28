/*
 * XREFs of ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18026AB40
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026A190 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1800477FC (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall CSoftLandingExperienceManager::PositionView(
        CSoftLandingExperienceManager *this,
        unsigned int desiredState)
{
  CSoftLandingExperienceManager::SoftLandingViewState viewState; // eax
  HMONITOR v5; // rsi
  const char *v6; // r9
  unsigned int v7; // edx
  int X; // edx
  int Height; // eax
  HRESULT v11; // eax
  HRESULT v12; // ebx
  tagRECT acRect; // [rsp+20h] [rbp-40h] BYREF
  tagMONITORINFO monitorInfo; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  viewState = this->_viewState;
  if ( viewState == desiredState && (unsigned int)viewState > Dismissed )
    return 0;
  *(_QWORD *)&acRect.left = 0LL;
  v5 = MonitorFromPoint(0LL, 1u);
  if ( v5 == (HMONITOR)-1LL )
  {
    v7 = 877;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v7,
             "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
             v6);
  }
  monitorInfo.cbSize = 40;
  memset_0(&monitorInfo.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v5, &monitorInfo) )
  {
    v7 = 880;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v7,
             "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
             v6);
  }
  acRect = monitorInfo.rcWork;
  if ( desiredState <= 1 )
  {
    X = (int)this->_softLandingPosition.X;
    acRect.top = (int)this->_softLandingPosition.Y;
    Height = (int)this->_viewExperience._desiredSize.Height;
    acRect.left = X;
    acRect.bottom = acRect.top + Height;
    acRect.right = X + (int)this->_viewExperience._desiredSize.Width;
  }
  if ( desiredState == 2 )
    return 0;
  v11 = CSingleViewShellExperience::SetPosition(&this->_viewExperience, &acRect);
  v12 = v11;
  if ( v11 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x38Bu,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v11);
  return v12;
}
