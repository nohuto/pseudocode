/*
 * XREFs of ?GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18006EEE0
 * Callers:
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18016E888 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 * Callees:
 *     ?GetHandleNoLock@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18006EEB0 (-GetHandleNoLock@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetHandle(CImmersiveProxyMonitor *this, HMONITOR *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveProxyMonitor::GetHandleNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
