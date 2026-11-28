/*
 * XREFs of ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032FB0
 * Callers:
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180010380 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLI.c)
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x180018B20 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     ?EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z @ 0x18002677C (-EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z.c)
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180042328 (-_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800536A8 (-GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?InitializeInstance@TabletModeCoverWindow@@AEAAJXZ @ 0x180054D08 (-InitializeInstance@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800CC110 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x1800CCB10 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x1800DB8A0 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1800E0A04 (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x1800E0C18 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetWorkArea(CImmersiveMonitor *this, tagRECT *prcWorkArea)
{
  IUnknown *ptr; // rax
  unsigned int v5; // edi

  AcquireSRWLockShared(&g_MMLock);
  SetRectEmpty(prcWorkArea);
  ptr = this->_spunkDirectSite.ptr_;
  v5 = -2147023435;
  if ( ptr )
  {
    v5 = 0;
    *prcWorkArea = *(tagRECT *)&ptr[8].__vftable;
  }
  ReleaseSRWLockShared(&g_MMLock);
  return v5;
}
