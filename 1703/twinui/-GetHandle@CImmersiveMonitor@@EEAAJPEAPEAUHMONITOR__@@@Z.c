/*
 * XREFs of ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180084C10
 * Callers:
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180024494 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLI.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180026460 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18002FC30 (-v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x18003AFD4 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 *     ?GetScaleFactor@TabletModePositioner@@AEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18007AD88 (-GetScaleFactor@TabletModePositioner@@AEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18008B3B8 (-RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIImmersiveMonitor@@HHPEAUIApplicationVi.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800A9B54 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     _lambda_e1e6774f879ede5ffad7318a49d7288b_::operator() @ 0x1800D006C (_lambda_e1e6774f879ede5ffad7318a49d7288b_--operator().c)
 *     _lambda_303c0e26de56e415b3f48ab08ed6a09e_::operator() @ 0x1800D0618 (_lambda_303c0e26de56e415b3f48ab08ed6a09e_--operator().c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___ @ 0x1800D108C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetHandle(CImmersiveMonitor *this, HMONITOR__ **phMonitor)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rax
  unsigned int v5; // ebx
  HMONITOR__ *v6; // rax

  AcquireSRWLockShared(&g_MMLock);
  Myfirst = this->m_services._Myfirst;
  v5 = 0;
  if ( Myfirst && (v6 = *(HMONITOR__ **)&Myfirst->id.Data1) != 0LL )
    *phMonitor = v6;
  else
    v5 = -2147023435;
  ReleaseSRWLockShared(&g_MMLock);
  return v5;
}
