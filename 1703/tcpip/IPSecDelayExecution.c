/*
 * XREFs of IPSecDelayExecution @ 0x1C02267EC
 * Callers:
 *     IPSecProcessBfeStopNotification @ 0x1C00AC1B4 (IPSecProcessBfeStopNotification.c)
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IPSecDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(1, 0, &Interval);
}
