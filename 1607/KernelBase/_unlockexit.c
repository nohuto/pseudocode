/*
 * XREFs of _unlockexit @ 0x1800B0620
 * Callers:
 *     doexit @ 0x1800B0514 (doexit.c)
 * Callees:
 *     <none>
 */

NTSTATUS unlockexit()
{
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
