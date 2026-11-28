/*
 * XREFs of BasepUnInitComputerNameCache @ 0x1800E0550
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18000C048 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS BasepUnInitComputerNameCache()
{
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    Src = 0LL;
  }
  return RtlDeleteCriticalSection(&CriticalSection);
}
