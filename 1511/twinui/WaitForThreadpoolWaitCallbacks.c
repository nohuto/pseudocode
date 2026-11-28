/*
 * XREFs of WaitForThreadpoolWaitCallbacks @ 0x18014BD06
 * Callers:
 *     sub_18055D740 @ 0x18055D740 (sub_18055D740.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WaitForThreadpoolWaitCallbacks(PTP_WAIT pwa, BOOL fCancelPendingCallbacks)
{
  __imp_WaitForThreadpoolWaitCallbacks(pwa, fCancelPendingCallbacks);
}
