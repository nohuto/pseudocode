/*
 * XREFs of TxfAsyncCheckpoint @ 0x1C01D59B8
 * Callers:
 *     TxfCriticalRmWorkItem @ 0x1C01305D0 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTransMgrCheckpoint @ 0x1C01291BC (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C012F5CC (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C013108C (TxfComputeTargetLsnsForCheckpoint.c)
 */

__int64 __fastcall TxfAsyncCheckpoint(__int64 a1, const CLFS_LSN *a2)
{
  unsigned int v2; // ebx
  CLFS_LSN plsn1; // [rsp+68h] [rbp+10h] BYREF
  CLFS_LSN v7; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  if ( (a2[16].offset.idxRecord & 2) != 0 )
  {
    v2 = -1073741823;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 3244957);
  }
  else
  {
    TxfComputeTargetLsnsForCheckpoint((__int64)a2, 2u, &plsn1, &v7);
    if ( ClfsLsnGreater(&plsn1, a2 + 51) )
    {
      v2 = TxfActOnAllDirtyFilesInRm(a1, (__int64)a2, 6, &plsn1, 0LL, 0LL);
      if ( !v2 )
        return (unsigned int)TxfTransMgrCheckpoint(a1, (__int64)a2, &plsn1, &v7, 0LL, 0, 0LL, 1, 0, 0);
    }
  }
  return v2;
}
