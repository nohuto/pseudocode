/*
 * XREFs of ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x1800323F0
 * Callers:
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180010380 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLI.c)
 *     ?GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x180013EF8 (-GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18004CCD0 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x1800E0C18 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetEffectiveDpi(CImmersiveMonitor *this, unsigned int *dpiX, unsigned int *dpiY)
{
  unsigned int DpiForMonitor; // edi
  IUnknown *ptr; // rcx

  AcquireSRWLockShared(&g_MMLock);
  *dpiX = 0;
  DpiForMonitor = -2147023435;
  *dpiY = 0;
  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
    DpiForMonitor = GetDpiForMonitor(ptr->__vftable, 0LL, dpiX, dpiY);
  ReleaseSRWLockShared(&g_MMLock);
  return DpiForMonitor;
}
