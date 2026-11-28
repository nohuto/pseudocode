/*
 * XREFs of AllocCodePageHashTable @ 0x180042C28
 * Callers:
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     GetCPHashNode @ 0x180016FF0 (GetCPHashNode.c)
 *     IsCPHashNodeLoaded @ 0x18004253C (IsCPHashNodeLoaded.c)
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
