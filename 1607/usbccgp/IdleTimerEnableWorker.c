/*
 * XREFs of IdleTimerEnableWorker @ 0x1C00132C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall IdleTimerEnableWorker(__int64 a1)
{
  return EnableIdleTimer(a1, 1);
}
