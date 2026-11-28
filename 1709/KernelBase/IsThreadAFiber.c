/*
 * XREFs of IsThreadAFiber @ 0x1800720B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsThreadAFiber()
{
  return (NtCurrentTeb()->SameTebFlags >> 2) & 1;
}
