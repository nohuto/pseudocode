/*
 * XREFs of ?GetDisplayRect@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18006EA50
 * Callers:
 *     ?_SizeWindow@CFallbackWindow@@AEAAXPEAUIImmersiveMonitor@@@Z @ 0x180182954 (-_SizeWindow@CFallbackWindow@@AEAAXPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?GetDisplayRectNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18006EE70 (-GetDisplayRectNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetDisplayRect(CImmersiveProxyMonitor *this, struct tagRECT *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveProxyMonitor::GetDisplayRectNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
