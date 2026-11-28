/*
 * XREFs of GetProcessHeap @ 0x180050B80
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x180047844 (BasepCopyEncryptionIfNeeded.c)
 *     SetWaitableTimerEx @ 0x180050630 (SetWaitableTimerEx.c)
 *     GetPhysicallyInstalledSystemMemory @ 0x180050750 (GetPhysicallyInstalledSystemMemory.c)
 *     vhwprintf_s @ 0x1800B1898 (vhwprintf_s.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}
