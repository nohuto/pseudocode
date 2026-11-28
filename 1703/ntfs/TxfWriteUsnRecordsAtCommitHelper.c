/*
 * XREFs of TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C014E964 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022CE4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtOfsPostNewLength @ 0x1C00B2DC4 (NtOfsPostNewLength.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00D6898 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00FA078 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsTrimUsnJournal @ 0x1C01045B0 (NtfsTrimUsnJournal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C01465E4 (TxfReadTxfDataAttribute.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommitHelper(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        unsigned __int16 a4,
        CLFS_CONTAINER_ID *a5)
{
  int v7; // ebx
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // r8
  unsigned __int16 v15; // ax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // r8
  int v21; // [rsp+88h] [rbp-108h]
  char v22; // [rsp+D8h] [rbp-B8h] BYREF
  char v23; // [rsp+D9h] [rbp-B7h]
  char v24; // [rsp+DAh] [rbp-B6h]
  int v25; // [rsp+DCh] [rbp-B4h]
  unsigned __int16 v26; // [rsp+E0h] [rbp-B0h]
  int v27[2]; // [rsp+E8h] [rbp-A8h] BYREF
  unsigned int *v29; // [rsp+F8h] [rbp-98h]
  __int64 v30; // [rsp+100h] [rbp-90h]
  __int64 v31; // [rsp+108h] [rbp-88h]
  __int64 v32; // [rsp+110h] [rbp-80h]
  _BYTE v33[8]; // [rsp+120h] [rbp-70h] BYREF
  CLFS_CONTAINER_ID v34; // [rsp+154h] [rbp-3Ch]

  v7 = 0;
  v25 = 0;
  v8 = *(_QWORD *)(a1 + 64);
  v31 = v8;
  v23 = 1;
  v24 = 0;
  v26 = 0;
  v22 = 1;
  while ( 1 )
  {
    if ( a4 < 0x48u )
    {
LABEL_47:
      if ( v7 == -1073741128 || v7 == -1073741697 || v7 == -1073741738 )
        return 0;
      return (unsigned int)v7;
    }
    v29 = (unsigned int *)(a3 + 8);
    if ( (unsigned __int64)*(unsigned int *)(a3 + 8) + 8 > a4 )
      break;
    v9 = 0LL;
    *(_QWORD *)v27 = 0LL;
    if ( v7 == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    if ( v7 == -1073741697 )
    {
      v15 = v26++;
      if ( v15 >= 3u )
        goto LABEL_28;
      NtfsAcquireCheckpointSynchronization(a1, v8, 18);
      if ( (*(_DWORD *)(v8 + 4) & 0x180001) == 0x80001 )
      {
        v16 = *(_QWORD *)(v8 + 40);
        if ( v16 )
          NtfsTrimUsnJournal(a1, v16, 0, 0LL);
      }
    }
    v25 = 0;
    NtfsAcquireSharedVcb(a1, v8, 0);
    v24 = 1;
    if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 3226619LL);
      v7 = -1073741202;
      v25 = -1073741202;
      v23 = 0;
LABEL_33:
      v9 = *(_QWORD *)v27;
      goto LABEL_38;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v7 = NtfsTryOpenFcb(a1, (struct _ERESOURCE *)v8, 0, (__int64 *)v27, *((_QWORD *)v29 + 1));
    v25 = v7;
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    v22 = 0;
    v9 = *(_QWORD *)v27;
    if ( v7 < 0 || (*(_DWORD *)(*(_QWORD *)v27 + 4LL) & 0x40000) == 0 )
      goto LABEL_37;
    NtfsPurgeKernelEaWhenUsnIsDisabled(a1, *(__int64 *)v27, v29[10]);
    if ( (*(_DWORD *)(v8 + 4) & 0x80000) == 0 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      goto LABEL_38;
    }
    if ( TxfReadTxfDataAttribute(a1, v9, (__int64)v33) )
    {
      if ( *(_WORD *)(v9 + 172) )
      {
        if ( *(_QWORD *)(v9 + 296) == *(_QWORD *)a3
          && !ClfsLsnGreater((const CLFS_LSN *)(v9 + 224), a2 + 48)
          && (!ClfsLsnEqual((const CLFS_LSN *)(v9 + 224), a2 + 48) || v34 < *a5) )
        {
          v30 = *(_QWORD *)(v8 + 40);
          v32 = v30;
          NtfsAcquireExclusiveScbEx(a1, v30, 0);
          v10 = (__int64)v29;
          v29[10] |= 0x400000u;
          NtfsWriteFcbUsnRecordToJournal(a1, v9, v10, v30, 0LL, 0LL);
          if ( a2 == (const CLFS_LSN *)-384LL || (v13 = 1, (*(_DWORD *)(v9 + 4) & 0x100000) != 0) )
            v13 = 0;
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v9,
            v11,
            v12,
            v21,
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
          *(_QWORD *)(v9 + 264) = *((_QWORD *)v29 + 3);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v30 + 168) + 96LL) + 64LL)) )
            NtfsReleaseFcb(a1, *(_QWORD *)(v30 + 168), v14);
          if ( a4 == *v29 + 8LL )
            NtOfsPostNewLength(a1, v30, v14);
          goto LABEL_38;
        }
LABEL_37:
        v7 = 0;
        v25 = 0;
        goto LABEL_38;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 3226684LL);
      v7 = -1073741738;
      v25 = -1073741738;
      goto LABEL_33;
    }
LABEL_28:
    v23 = 0;
LABEL_38:
    if ( v9 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v8 + 624), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
      ExReleaseResourceLite((PERESOURCE)(v8 + 624));
      v18 = *(_QWORD *)v27;
      if ( (*(_DWORD *)(*(_QWORD *)v27 + 4LL) & 0x100) == 0 )
        NtfsTeardownStructures(a1, *(__int64 *)v27, 0LL, 0, &v22);
      if ( !v22 )
      {
        NtfsReleaseFcbWithPaging(a1, v18, v17);
        v22 = 1;
      }
      v7 = v25;
    }
    NtfsPurgeFileRecordCache(a1);
    if ( v24 )
    {
      ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
      v24 = 0;
    }
    a4 = a4 - *(_WORD *)v29 - 8;
    a3 += 8LL + *v29;
    ++*a5;
    NtfsCleanupIrpContext(a1, 0LL, v19);
    *(_QWORD *)v27 = 0LL;
    if ( !v23 )
      goto LABEL_47;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 3226528LL);
  return 3222863920LL;
}
