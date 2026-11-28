/*
 * XREFs of ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x1804AE7A0
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1804A9270 (-DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x1804A9760 (-DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x1804AE110 (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18016452C (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x18016672C (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 */

void __fastcall CProjectionManager::_OnMonitorLayoutChange(RTL_SRWLOCK *this)
{
  unsigned int v2; // edi
  unsigned int Ptr; // esi
  wil::TraceLoggingProvider *v4; // rax
  unsigned int v5; // ebx
  ProjectionManagerTelemetry *v6; // rax
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = CProjectionManager::_ComputeScreenMode((__int64)this);
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v7, this + 28);
  Ptr = (unsigned int)this[27].Ptr;
  LODWORD(this[27].Ptr) = v2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v7);
  v4 = ProjectionManagerTelemetry::Instance();
  v5 = 0;
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    v6 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v6,
      L"CProjectionManager::_OnMonitorLayoutChange - previous screenMode: %d, current screenMode: %d",
      Ptr,
      v2);
  }
  if ( (v2 == 1) != (Ptr == 1) || !Ptr )
  {
    LOBYTE(v5) = v2 != 1;
    CProjectionManager::_s_NotifySecondScreenAvailability(v5);
  }
}
