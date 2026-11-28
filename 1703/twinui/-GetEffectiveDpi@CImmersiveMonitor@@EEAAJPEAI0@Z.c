/*
 * XREFs of ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x1800845F0
 * Callers:
 *     ?GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x1800230E0 (-GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180024494 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLI.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18006D5E4 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetEffectiveDpi(CImmersiveMonitor *this, unsigned int *dpiX, unsigned int *dpiY)
{
  unsigned int DpiForMonitor; // edi
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rcx

  AcquireSRWLockShared(&g_MMLock);
  *dpiX = 0;
  DpiForMonitor = -2147023435;
  *dpiY = 0;
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
    DpiForMonitor = GetDpiForMonitor(*(_QWORD *)&Myfirst->id.Data1, 0LL, dpiX, dpiY);
  ReleaseSRWLockShared(&g_MMLock);
  return DpiForMonitor;
}
