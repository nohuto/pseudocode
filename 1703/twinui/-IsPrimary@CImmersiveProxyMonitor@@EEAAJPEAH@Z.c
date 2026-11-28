/*
 * XREFs of ?IsPrimary@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x180310510
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x180310580 (-IsPrimaryNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsPrimary(CImmersiveProxyMonitor *this, int *pfPrimary)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(pfPrimary) = CImmersiveProxyMonitor::IsPrimaryNoLock(this, pfPrimary);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)pfPrimary;
}
