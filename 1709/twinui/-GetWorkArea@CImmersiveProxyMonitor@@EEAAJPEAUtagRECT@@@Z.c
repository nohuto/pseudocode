/*
 * XREFs of ?GetWorkArea@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1802E31F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorkAreaNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1802E3260 (-GetWorkAreaNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetWorkArea(CImmersiveProxyMonitor *this, tagRECT *prcWorkArea)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(prcWorkArea) = CImmersiveProxyMonitor::GetWorkAreaNoLock(this, prcWorkArea);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)prcWorkArea;
}
