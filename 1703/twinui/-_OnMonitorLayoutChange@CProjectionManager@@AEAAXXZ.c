/*
 * XREFs of ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x1803C7F14
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803C3530 (-DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x1803C39A0 (-DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x1803C78AC (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x1800A5344 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1800A56DC (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ??$TraceDbgMsg@AEAY0FN@$$CBGKK@ProjectionManagerTelemetry@@SAXAEAY0FN@$$CBG$$QEAK1@Z @ 0x1803C21F8 (--$TraceDbgMsg@AEAY0FN@$$CBGKK@ProjectionManagerTelemetry@@SAXAEAY0FN@$$CBG$$QEAK1@Z.c)
 */

void __fastcall CProjectionManager::_OnMonitorLayoutChange(CProjectionManager *this)
{
  CSRWLock *p_lockScreenMode; // rbx
  unsigned __int32 v3; // esi
  const unsigned __int16 *v4; // rcx
  CProjectionManager::ScreenMode screenMode; // ebp
  unsigned int v6; // edi
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  p_lockScreenMode = &this->_lockScreenMode;
  v3 = CProjectionManager::_ComputeScreenMode(this);
  AcquireSRWLockExclusive(&p_lockScreenMode->m_SRWLock);
  screenMode = this->_screenMode;
  this->_screenMode = v3;
  v6 = 0;
  if ( p_lockScreenMode )
    ReleaseSRWLockExclusive(&p_lockScreenMode->m_SRWLock);
  v7 = v3;
  v8 = screenMode;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[93],unsigned long,unsigned long>(
    (const unsigned __int16 (*)[93])v4,
    &v8,
    &v7);
  if ( (v3 == 1) != (screenMode == StartGrid) || screenMode == Unknown )
  {
    LOBYTE(v6) = v3 != 1;
    CProjectionManager::_s_NotifySecondScreenAvailability((const unsigned __int16 *)v6);
  }
}
