/*
 * XREFs of ?GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x18030FE00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x18030FE80 (-GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z.c)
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
