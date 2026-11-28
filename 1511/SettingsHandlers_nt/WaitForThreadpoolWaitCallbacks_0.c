/*
 * XREFs of WaitForThreadpoolWaitCallbacks_0 @ 0x18000ECA8
 * Callers:
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x180206DD0 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WaitForThreadpoolWaitCallbacks_0(PTP_WAIT pwa, BOOL fCancelPendingCallbacks)
{
  WaitForThreadpoolWaitCallbacks(pwa, fCancelPendingCallbacks);
}
