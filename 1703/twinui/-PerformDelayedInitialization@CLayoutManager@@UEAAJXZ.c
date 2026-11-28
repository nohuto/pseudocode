/*
 * XREFs of ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x1800744C0
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180084670 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1800854E0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutManager::PerformDelayedInitialization(CLayoutManager *this)
{
  return CLayoutManager::_UpdateWorkArea((CLayoutManager *)((char *)this - 80), ZBID_DEFAULT);
}
