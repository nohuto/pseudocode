/*
 * XREFs of TxfWriteUsnRecordsAtCommitHelper @ 0x1C01363E0
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0135FE8 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00212B4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00A9958 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsTryOpenFcb @ 0x1C00C1F70 (NtfsTryOpenFcb.c)
 *     NtOfsPostNewLength @ 0x1C00D7398 (NtOfsPostNewLength.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C0129FB8 (TxfReadTxfDataAttribute.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommitHelper(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        unsigned __int16 a4,
        CLFS_CONTAINER_ID *a5)
{
  int v7; // esi
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  int v15; // [rsp+88h] [rbp-F8h]
  char v16; // [rsp+D8h] [rbp-A8h]
  char v17; // [rsp+D9h] [rbp-A7h] BYREF
  char v18; // [rsp+DAh] [rbp-A6h]
  int v19; // [rsp+DCh] [rbp-A4h]
  __int16 v20; // [rsp+E0h] [rbp-A0h]
  int v21[2]; // [rsp+E8h] [rbp-98h] BYREF
  unsigned int *v22; // [rsp+F0h] [rbp-90h]
  __int64 v23; // [rsp+F8h] [rbp-88h]
  __int64 v24; // [rsp+100h] [rbp-80h]
  _BYTE v25[16]; // [rsp+108h] [rbp-78h] BYREF
  CLFS_CONTAINER_ID v26; // [rsp+13Ch] [rbp-44h]

  v7 = 0;
  v8 = *(_QWORD *)(a1 + 64);
  v24 = v8;
  v16 = 1;
  v18 = 0;
  v20 = 0;
  v17 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x80000) == 0 )
    return 0LL;
  while ( 1 )
  {
    if ( a4 < 0x48u )
    {
LABEL_43:
      if ( v7 == -1073741128 || v7 == -1073741738 )
        return 0;
      return (unsigned int)v7;
    }
    v22 = (unsigned int *)(a3 + 8);
    if ( (unsigned __int64)*(unsigned int *)(a3 + 8) + 8 > a4 )
      break;
    *(_QWORD *)v21 = 0LL;
    v19 = 0;
    NtfsAcquireSharedVcb(a1, v8, 0);
    v18 = 1;
    if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 3226661);
      v7 = -1073741202;
LABEL_23:
      v19 = v7;
      v16 = 0;
LABEL_25:
      v9 = *(_QWORD *)v21;
      goto LABEL_34;
    }
    v7 = NtfsTryOpenFcb(a1, v8, 0, v21, *((_QWORD *)v22 + 1));
    v19 = v7;
    v17 = 0;
    v9 = *(_QWORD *)v21;
    if ( v7 < 0 || (*(_DWORD *)(*(_QWORD *)v21 + 4LL) & 0x40000) == 0 )
      goto LABEL_33;
    if ( (*(_DWORD *)(v8 + 4) & 0x80000) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741128, 3226690);
      v7 = -1073741128;
      goto LABEL_23;
    }
    if ( TxfReadTxfDataAttribute(a1, *(__int64 *)v21, (__int64)v25) )
    {
      if ( *(_WORD *)(v9 + 172) )
      {
        if ( *(_QWORD *)(v9 + 288) == *(_QWORD *)a3
          && !ClfsLsnGreater((const CLFS_LSN *)(v9 + 216), a2 + 48)
          && (!ClfsLsnEqual((const CLFS_LSN *)(v9 + 216), a2 + 48) || v26 < *a5) )
        {
          v23 = *(_QWORD *)(v8 + 40);
          NtfsAcquireExclusiveScbEx(a1, v23, 0);
          v10 = (__int64)v22;
          v22[10] |= 0x400000u;
          NtfsWriteFcbUsnRecordToJournal(a1, v9, v10, v23, 0LL, 0LL);
          if ( a2 == (const CLFS_LSN *)-384LL || (v13 = 1, (*(_DWORD *)(v9 + 4) & 0x100000) != 0) )
            v13 = 0;
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v9,
            v11,
            v12,
            v15,
            0,
            v13,
            (const CLFS_LSN *)&a2[48].ullOffset,
            0LL,
            0LL,
            0LL,
            a5,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
          *(_QWORD *)(v9 + 256) = *((_QWORD *)v22 + 3);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v23 + 168) + 96LL) + 64LL)) )
            NtfsReleaseFcb(a1, *(_QWORD *)(v23 + 168));
          if ( a4 == *v22 + 8LL )
            NtOfsPostNewLength(a1, v23);
          goto LABEL_34;
        }
LABEL_33:
        v19 = 0;
        v7 = 0;
        goto LABEL_34;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741738, 3226720);
      v7 = -1073741738;
      v19 = -1073741738;
      goto LABEL_25;
    }
    v16 = 0;
LABEL_34:
    if ( v9 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
      --*(_DWORD *)(v9 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
      if ( (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
        NtfsTeardownStructures(a1, v9, 0LL, 0, &v17);
      if ( !v17 )
      {
        NtfsReleaseFcb(a1, v9);
        v17 = 1;
      }
    }
    NtfsPurgeFileRecordCache(a1);
    if ( v18 )
    {
      ExReleaseResourceLite((PERESOURCE)(v8 + 2176));
      v18 = 0;
    }
    a4 = a4 - *(_WORD *)v22 - 8;
    a3 += 8LL + *v22;
    ++*a5;
    NtfsCleanupIrpContext(a1, 0LL);
    *(_QWORD *)v21 = 0LL;
    if ( !v16 )
      goto LABEL_43;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103376, 3226558);
  return 3222863920LL;
}
