/*
 * XREFs of ?GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x1802E2D60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x1802E2DE0 (-GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetEffectiveDpi(
        CImmersiveProxyMonitor *this,
        unsigned int *dpiX,
        unsigned int *dpiY)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(dpiY) = CImmersiveProxyMonitor::GetEffectiveDpiNoLock(this, dpiX, dpiY);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)dpiY;
}
