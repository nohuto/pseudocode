/*
 * XREFs of AllocCodePageHashTable @ 0x1800607A8
 * Callers:
 *     GetCPHashNode @ 0x180027CD0 (GetCPHashNode.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     IsCPHashNodeLoaded @ 0x18005FAA0 (IsCPHashNodeLoaded.c)
 * Callees:
 *     <none>
 */

PVOID AllocCodePageHashTable()
{
  PVOID Heap; // rbx

  Heap = 0LL;
  if ( !BasepIsSecureProcess )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    Heap = TblPtrs;
    if ( !TblPtrs )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
      TblPtrs = Heap;
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return Heap;
}
