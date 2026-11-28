/*
 * XREFs of ?GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18005CDD0
 * Callers:
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x180022254 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 * Callees:
 *     ?GetHandleNoLock@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18005CDB0 (-GetHandleNoLock@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetHandle(CImmersiveProxyMonitor *this, HMONITOR__ **phMonitor)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(phMonitor) = CImmersiveProxyMonitor::GetHandleNoLock(this, phMonitor);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)phMonitor;
}
