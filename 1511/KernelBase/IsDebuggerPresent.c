/*
 * XREFs of IsDebuggerPresent @ 0x180063660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsDebuggerPresent()
{
  return NtCurrentPeb()->BeingDebugged;
}
