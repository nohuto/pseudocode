/*
 * XREFs of ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180033020
 * Callers:
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180010380 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLI.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18001699C (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x180021F4C (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180025580 (-RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIImmersiveMonitor@@HHPEAUIApplicationVi.c)
 *     ?GetScaleFactor@TabletModePositioner@@AEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1800535F8 (-GetScaleFactor@TabletModePositioner@@AEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     _lambda_303c0e26de56e415b3f48ab08ed6a09e_::operator() @ 0x1800DDFE0 (_lambda_303c0e26de56e415b3f48ab08ed6a09e_--operator().c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___ @ 0x1800DEB60 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___.c)
 *     _lambda_e1e6774f879ede5ffad7318a49d7288b_::operator() @ 0x1800DFC04 (_lambda_e1e6774f879ede5ffad7318a49d7288b_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetHandle(CImmersiveMonitor *this, HMONITOR__ **phMonitor)
{
  IUnknown *ptr; // rax
  unsigned int v5; // ebx
  HMONITOR__ *v6; // rax

  AcquireSRWLockShared(&g_MMLock);
  ptr = this->_spunkDirectSite.ptr_;
  v5 = 0;
  if ( ptr && (v6 = (HMONITOR__ *)ptr->__vftable) != 0LL )
    *phMonitor = v6;
  else
    v5 = -2147023435;
  ReleaseSRWLockShared(&g_MMLock);
  return v5;
}
