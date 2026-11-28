/*
 * XREFs of TxfWriteUsnRecordsAtCommitHelper @ 0x1C016690C
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0166510 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtOfsPostNewLength @ 0x1C00B65F4 (NtOfsPostNewLength.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00F2200 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C0113204 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     TxfReadTxfDataAttribute @ 0x1C01238A0 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommitHelper(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        unsigned __int16 a4,
        CLFS_CONTAINER_ID *a5)
{
  int v6; // ebx
  __int64 v7; // r15
  _WORD *v8; // r13
  __int64 v9; // r14
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  unsigned __int16 v15; // ax
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v19; // [rsp+88h] [rbp-108h]
  char v20; // [rsp+D8h] [rbp-B8h] BYREF
  char v21; // [rsp+D9h] [rbp-B7h]
  char v22; // [rsp+DAh] [rbp-B6h]
  int v23; // [rsp+DCh] [rbp-B4h]
  unsigned __int16 v24; // [rsp+E0h] [rbp-B0h]
  __int64 v25; // [rsp+E8h] [rbp-A8h] BYREF
  unsigned int *v27; // [rsp+F8h] [rbp-98h]
  __int64 v28; // [rsp+100h] [rbp-90h]
  __int64 v29; // [rsp+108h] [rbp-88h]
  _BYTE v30[16]; // [rsp+118h] [rbp-78h] BYREF
  CLFS_CONTAINER_ID v31; // [rsp+14Ch] [rbp-44h]

  v6 = 0;
  v23 = 0;
  v7 = *(_QWORD *)(a1 + 64);
  v28 = v7;
  v21 = 1;
  v22 = 0;
  v24 = 0;
  v20 = 1;
  while ( 1 )
  {
    if ( a4 < 0x48u )
    {
LABEL_48:
      if ( v6 == -1073741128 || v6 == -1073741697 || v6 == -1073741738 )
        return 0;
      return (unsigned int)v6;
    }
    v8 = (_WORD *)(a3 + 8);
    v27 = (unsigned int *)(a3 + 8);
    if ( (unsigned __int64)*(unsigned int *)(a3 + 8) + 8 > a4 )
      break;
    v9 = 0LL;
    v25 = 0LL;
    if ( v6 == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    if ( v6 == -1073741697 )
    {
      v15 = v24++;
      if ( v15 >= 3u )
        goto LABEL_29;
      NtfsAcquireCheckpointSynchronization(a1, v7, 18);
      if ( (*(_DWORD *)(v7 + 4) & 0x180001) == 0x80001 )
      {
        v16 = *(_QWORD *)(v7 + 40);
        if ( v16 )
          NtfsTrimUsnJournal((_QWORD *)a1, v16, 0, 0LL);
      }
    }
    v23 = 0;
    NtfsAcquireSharedVcb(a1, v7, 0);
    v22 = 1;
    if ( (*(_DWORD *)(v7 + 4) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3226621LL);
      v6 = -1073741202;
      v23 = -1073741202;
      v21 = 0;
LABEL_34:
      v9 = v25;
      goto LABEL_39;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v6 = NtfsTryOpenFcb(a1, (struct _ERESOURCE *)v7, 0, &v25, *(_QWORD *)(a3 + 16));
    v23 = v6;
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    v20 = 0;
    v9 = v25;
    if ( v6 < 0 || (*(_DWORD *)(v25 + 4) & 0x40000) == 0 )
      goto LABEL_37;
    NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v25, *(_DWORD *)(a3 + 48));
    if ( (*(_DWORD *)(v7 + 4) & 0x80000) == 0 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      goto LABEL_39;
    }
    if ( TxfReadTxfDataAttribute(a1, v9, (__int64)v30) )
    {
      if ( *(_WORD *)(v9 + 172) )
      {
        if ( *(_QWORD *)(v9 + 296) == *(_QWORD *)a3
          && !ClfsLsnGreater((const CLFS_LSN *)(v9 + 224), a2 + 48)
          && (!ClfsLsnEqual((const CLFS_LSN *)(v9 + 224), a2 + 48) || v31 < *a5) )
        {
          v10 = *(_QWORD *)(v7 + 40);
          v29 = v10;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
          v11 = (__int64)v27;
          v27[10] |= 0x400000u;
          NtfsWriteFcbUsnRecordToJournal(a1, v9, v11, v10, 0LL, 0LL);
          if ( a2 == (const CLFS_LSN *)-384LL || (v14 = 1, (*(_DWORD *)(v9 + 4) & 0x100000) != 0) )
            v14 = 0;
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v9,
            v12,
            v13,
            v19,
            0,
            v14,
            (const CLFS_LSN *)&a2[48].ullOffset,
            0LL,
            0LL,
            0LL,
            a5,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
          *(_QWORD *)(v9 + 264) = *((_QWORD *)v27 + 3);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v10 + 168) + 96LL) + 64LL)) )
            NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168));
          if ( a4 == *v27 + 8LL )
            NtOfsPostNewLength(a1, v10);
          v8 = v27;
          goto LABEL_39;
        }
LABEL_37:
        v6 = 0;
        v23 = 0;
        goto LABEL_39;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 3226686LL);
      v6 = -1073741738;
      v23 = -1073741738;
      goto LABEL_34;
    }
LABEL_29:
    v21 = 0;
LABEL_39:
    if ( v9 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v7 + 624), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
      ExReleaseResourceLite((PERESOURCE)(v7 + 624));
      v17 = v25;
      if ( (*(_DWORD *)(v25 + 4) & 0x100) == 0 )
        NtfsTeardownStructures(a1, v25, 0LL, 0, &v20);
      if ( !v20 )
      {
        NtfsReleaseFcbWithPaging(a1, v17);
        v20 = 1;
      }
      v6 = v23;
    }
    NtfsPurgeFileRecordCache(a1);
    if ( v22 )
    {
      ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
      v22 = 0;
    }
    a4 += -8 - *v8;
    a3 += 8LL + *(unsigned int *)v8;
    ++*a5;
    NtfsCleanupIrpContext(a1, 0LL);
    v25 = 0LL;
    if ( !v21 )
      goto LABEL_48;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3226530LL);
  return 3222863920LL;
}
