/*
 * XREFs of ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x180275704
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180273D70 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802753BC (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x1800CBD60 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027448C (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WIWMultiMonitorSupport@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180274B14 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WIWMultiMonitorSupport@@@wil@@CAX_NW.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForRemember(
        CPenWorkspaceExperienceManager *this,
        HMONITOR hmon,
        unsigned __int64 a3)
{
  HMONITOR v3; // rdi
  unsigned int v5; // ebx
  int v7; // edi
  LANGID ThreadUILanguage_0; // ax
  int left; // ecx
  HRESULT v10; // eax
  tagRECT rc; // [rsp+20h] [rbp-48h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = hmon;
  wil::Feature<__WilFeatureTraits_Feature_WIWMultiMonitorSupport>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)hmon,
    a3);
  if ( !v3 )
    v3 = MonitorFromPoint(this->_launchPosition, 2u);
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v3, &mi) )
  {
    v5 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6ECu,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      -2147418113);
    return v5;
  }
  v7 = ExperienceManagerUtils::ScaleByPerMonitorDPI(48, v3);
  rc = mi.rcMonitor;
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
    left = rc.left;
  else
    left = rc.right - v7;
  this->_windowPos.x = left;
  this->_windowPos.y = rc.top;
  this->_windowSize.cx = v7;
  this->_windowSize.cy = v7;
  this->_windowIsFullscreen = 1;
  v10 = CPenWorkspaceExperienceManager::PositionWindowCore(this);
  v5 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6FAu,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v10);
    return v5;
  }
  return 0LL;
}
