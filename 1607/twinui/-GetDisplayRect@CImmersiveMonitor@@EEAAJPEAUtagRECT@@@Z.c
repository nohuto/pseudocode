/*
 * XREFs of ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180072FA0
 * Callers:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x18000B3E0 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1800378BC (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18006C3F8 (-GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800E2B6C (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_SizeWindow@CFallbackWindow@@AEAAXPEAUIImmersiveMonitor@@@Z @ 0x180182954 (-_SizeWindow@CFallbackWindow@@AEAAXPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRectChanged@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXXZ @ 0x18019539C (-MonitorRectChanged@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetDisplayRect(CImmersiveMonitor *this, struct tagRECT *a2)
{
  struct tagRECT *v4; // rax
  unsigned int v5; // edi

  AcquireSRWLockShared(&SRWLock);
  SetRectEmpty(a2);
  v4 = (struct tagRECT *)*((_QWORD *)this + 9);
  v5 = -2147023435;
  if ( v4 )
  {
    v5 = 0;
    *a2 = v4[3];
  }
  ReleaseSRWLockShared(&SRWLock);
  return v5;
}
