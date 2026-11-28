/*
 * XREFs of IsDebuggerPresent @ 0x18005F4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsDebuggerPresent()
{
  return NtCurrentPeb()->BeingDebugged;
}
