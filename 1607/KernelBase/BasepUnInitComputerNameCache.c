/*
 * XREFs of BasepUnInitComputerNameCache @ 0x1800CAFD8
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18001C998 (_KernelBaseBaseDllInitialize.c)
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
