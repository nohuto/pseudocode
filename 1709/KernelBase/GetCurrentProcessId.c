/*
 * XREFs of GetCurrentProcessId @ 0x18005B860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetCurrentProcessId()
{
  return (DWORD)NtCurrentTeb()->ClientId.UniqueProcess;
}
