/*
 * XREFs of ?GetMonitor@CImmersiveApp@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180098F10
 * Callers:
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x1800E01F0 (-_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelay.c)
 *     ?_GetMonitorForAppSwitch@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@PEBGPEAPEAU2@@Z @ 0x1800E04E8 (-_GetMonitorForAppSwitch@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@PEBGPEAPEAU2@@Z.c)
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103AC4 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLI.c)
 * Callees:
 *     ?GetMonitorInternal@CImmersiveApp@@UEAAXPEAPEAUIImmersiveMonitor@@@Z @ 0x1800990A0 (-GetMonitorInternal@CImmersiveApp@@UEAAXPEAPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::GetMonitor(CImmersiveApp *this, struct IImmersiveMonitor **a2)
{
  CImmersiveApp *v4; // rcx
  void (__fastcall *v5)(CImmersiveApp *__hidden, struct IImmersiveMonitor **); // rax

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = (CImmersiveApp *)((char *)this + 8);
  v5 = *(void (__fastcall **)(CImmersiveApp *__hidden, struct IImmersiveMonitor **))(*((_QWORD *)this + 1) + 464LL);
  if ( v5 == CImmersiveApp::GetMonitorInternal )
    CImmersiveApp::GetMonitorInternal(v4, a2);
  else
    v5(v4, a2);
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
