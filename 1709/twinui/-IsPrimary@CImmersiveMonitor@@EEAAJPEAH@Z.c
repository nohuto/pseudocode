/*
 * XREFs of ?IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18000F7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryNoLock@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18000F7A0 (-IsPrimaryNoLock@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 */

__int64 __fastcall CImmersiveMonitor::IsPrimary(CImmersiveMonitor *this, int *pfPrimary)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(pfPrimary) = CImmersiveMonitor::IsPrimaryNoLock(this, pfPrimary);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)pfPrimary;
}
