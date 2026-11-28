/*
 * XREFs of IsDebuggerPresent @ 0x18005FBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsDebuggerPresent()
{
  return NtCurrentPeb()->BeingDebugged;
}
