/*
 * XREFs of _unlockexit @ 0x1800C5D4C
 * Callers:
 *     doexit @ 0x1800C5C3C (doexit.c)
 * Callees:
 *     <none>
 */

NTSTATUS unlockexit()
{
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
