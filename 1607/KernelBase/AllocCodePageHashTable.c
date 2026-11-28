/*
 * XREFs of AllocCodePageHashTable @ 0x180044168
 * Callers:
 *     GetCPHashNode @ 0x180035E80 (GetCPHashNode.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 *     IsCPHashNodeLoaded @ 0x180042DCC (IsCPHashNodeLoaded.c)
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
