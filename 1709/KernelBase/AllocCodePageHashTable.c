/*
 * XREFs of AllocCodePageHashTable @ 0x180066F4C
 * Callers:
 *     GetCPHashNode @ 0x180030D30 (GetCPHashNode.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     IsCPHashNodeLoaded @ 0x180066BB0 (IsCPHashNodeLoaded.c)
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
