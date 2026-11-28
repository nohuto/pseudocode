/*
 * XREFs of PerfpNextInstance @ 0x180076C0C
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800761BC (PerfpEnumerateInstances.c)
 *     PerfpAddQueryItemToStream @ 0x180076858 (PerfpAddQueryItemToStream.c)
 *     PerfpFindQueryItemInstance @ 0x180076BA8 (PerfpFindQueryItemInstance.c)
 * Callees:
 *     PerfpDereferenceInstance @ 0x180075E10 (PerfpDereferenceInstance.c)
 */

volatile signed __int32 *__fastcall PerfpNextInstance(PRTL_SRWLOCK SRWLock, __int64 *a2)
{
  PRTL_SRWLOCK v4; // rbx
  volatile signed __int32 *Ptr; // rbx

  v4 = (PRTL_SRWLOCK)a2;
  if ( !a2 )
    v4 = SRWLock + 1;
  RtlAcquireSRWLockShared(SRWLock);
  Ptr = (volatile signed __int32 *)v4->Ptr;
  if ( Ptr == (volatile signed __int32 *)&SRWLock[1] )
    Ptr = 0LL;
  else
    _InterlockedIncrement(Ptr + 12);
  RtlReleaseSRWLockShared(SRWLock);
  if ( a2 )
    PerfpDereferenceInstance(a2);
  return Ptr;
}
