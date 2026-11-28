/*
 * XREFs of ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1801C8710
 * Callers:
 *     ?SetCurrentViewMode@CDefView@@UEAAJI@Z @ 0x1801C7FF0 (-SetCurrentViewMode@CDefView@@UEAAJI@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D1E4C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x1800BB478 (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1801D4E84 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 */

__int64 __fastcall CDefView::SetViewModeAndIconSize(HWND *this, enum FOLDERVIEWMODE a2, int a3)
{
  int DPIAdjustedLogicalSize; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a2 == FVM_AUTO || (unsigned int)(a2 - 1) <= 7) && (a3 == -1 || (unsigned int)(a3 - 16) <= 0xF0) )
  {
    if ( ((_DWORD)this[99] & 0x10000000) != 0 )
    {
      wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService((__int64)this, 0);
      DPIAdjustedLogicalSize = a3;
    }
    else
    {
      DPIAdjustedLogicalSize = GetDPIAdjustedLogicalSize(this[77], a3, 0);
    }
    CDefView::_SwitchToViewModeAndIconSize((CDefView *)(this - 1), a2, DPIAdjustedLogicalSize);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2658,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
