/*
 * XREFs of _unlockexit @ 0x1800C2FBC
 * Callers:
 *     doexit @ 0x1800C2EAC (doexit.c)
 * Callees:
 *     <none>
 */

NTSTATUS unlockexit()
{
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
