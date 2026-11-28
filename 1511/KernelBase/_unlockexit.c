/*
 * XREFs of _unlockexit @ 0x1800B1730
 * Callers:
 *     sub_1800B1614 @ 0x1800B1614 (sub_1800B1614.c)
 * Callees:
 *     <none>
 */

NTSTATUS unlockexit()
{
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
