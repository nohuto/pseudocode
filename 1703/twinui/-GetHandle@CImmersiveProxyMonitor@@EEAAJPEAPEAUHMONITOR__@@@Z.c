/*
 * XREFs of ?GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180085B20
 * Callers:
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18003B2CC (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 * Callees:
 *     ?GetHandleNoLock@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x1800858B0 (-GetHandleNoLock@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetHandle(CImmersiveProxyMonitor *this, HMONITOR__ **phMonitor)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(phMonitor) = CImmersiveProxyMonitor::GetHandleNoLock(this, phMonitor);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)phMonitor;
}
