/*
 * XREFs of ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x1800E2940
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EAC0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180072B60 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutManager::PerformDelayedInitialization(CLayoutManager *this)
{
  return CLayoutManager::_UpdateWorkArea((char *)this - 80, 0LL);
}
