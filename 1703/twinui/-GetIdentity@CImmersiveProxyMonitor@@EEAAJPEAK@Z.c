/*
 * XREFs of ?GetIdentity@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x18030FFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x180085DE0 (-GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetIdentity(CImmersiveProxyMonitor *this, unsigned int *pIdentity)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(pIdentity) = CImmersiveProxyMonitor::GetIdentityNoLock(this, pIdentity);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)pIdentity;
}
