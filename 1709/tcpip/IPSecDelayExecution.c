/*
 * XREFs of IPSecDelayExecution @ 0x1C023A3CC
 * Callers:
 *     IPSecProcessBfeStopNotification @ 0x1C00B9344 (IPSecProcessBfeStopNotification.c)
 *     NlCleanup @ 0x1C0221348 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IPSecDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(1, 0, &Interval);
}
