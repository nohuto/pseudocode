/*
 * XREFs of TxfWriteUsnRecordsAtCommit @ 0x1C0166510
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C0166030 (TxfTransMgrPrepareCommit.c)
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     TxfValidateLogRecord @ 0x1C01467D8 (TxfValidateLogRecord.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016690C (TxfWriteUsnRecordsAtCommitHelper.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommit(__int64 a1, __int64 a2)
{
  CLFS_LSN *v2; // rbx
  __int64 v5; // r12
  char v6; // r15
  unsigned __int16 v7; // ax
  CLFS_LSN *PoolWithTag; // r14
  NTSTATUS v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // r8d
  const CLFS_LSN *v14; // r10
  __int64 v15; // rcx
  PVOID v16; // rcx
  unsigned int v17; // r15d
  CLFS_LSN v18; // rcx
  NTSTATUS v19; // eax
  __int64 v20; // r10
  int v21; // eax
  PVOID v22; // rcx
  PVOID v24; // rcx
  NTSTATUS v25; // eax
  CLFS_LSN *v26; // rax
  CLFS_LSN *v27; // rbx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // ecx
  PVOID v35; // rcx
  PVOID pvCursorContext; // [rsp+50h] [rbp-29h] BYREF
  CLFS_LSN plsnFirst; // [rsp+58h] [rbp-21h] BYREF
  int v38; // [rsp+60h] [rbp-19h] BYREF
  PVOID ppvReadBuffer; // [rsp+68h] [rbp-11h] BYREF
  ULONG pcbReadBuffer; // [rsp+70h] [rbp-9h] BYREF
  CLFS_LSN plsnRecord; // [rsp+78h] [rbp-1h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+80h] [rbp+7h] BYREF
  PVOID v43; // [rsp+88h] [rbp+Fh] BYREF
  CLFS_LSN v44; // [rsp+90h] [rbp+17h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+98h] [rbp+1Fh] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+E8h] [rbp+6Fh] BYREF
  CLS_RECORD_TYPE v47; // [rsp+F0h] [rbp+77h] BYREF
  ULONG pcbBuffer; // [rsp+F8h] [rbp+7Fh] BYREF

  v38 = 0;
  v2 = (CLFS_LSN *)(a2 + 384);
  pvCursorContext = 0LL;
  v5 = 0LL;
  v6 = 0;
  if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 384))
    || ClfsLsnInvalid(v2)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x80000) == 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
    *(_WORD *)(a2 + 414) += 5;
  v7 = *(_WORD *)(a2 + 414);
  if ( v7 == 1 )
    return TxfWriteUsnRecordsAtCommitHelper(
             a1,
             a2,
             *(_QWORD *)(a2 + 400),
             *(unsigned __int16 *)(a2 + 410),
             (__int64)&v38);
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag(PagedPool, 8LL * v7, 0x31667854u);
  if ( !PoolWithTag )
    return 3221225626LL;
  plsnFirst = *v2;
  while ( 1 )
  {
    *(_DWORD *)(a1 + 396) |= 0x10u;
    if ( pvCursorContext )
    {
      NtfsPurgeFileRecordCache(a1);
      v24 = pvCursorContext;
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v25 = ClfsReadNextLogRecord(
              v24,
              &ppvReadBuffer,
              &pcbBuffer,
              &peRecordType,
              &plsnFirst,
              &plsnRecord,
              &plsnPrevious,
              &plsnRecord);
      *(_DWORD *)(a1 + 396) &= ~0x10u;
      v10 = v25;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v9 = ClfsReadLogRecord(
             *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
             &plsnFirst,
             ClfsContextPrevious,
             &ppvReadBuffer,
             &pcbBuffer,
             &peRecordType,
             &plsnRecord,
             &plsnPrevious,
             &pvCursorContext);
      *(_DWORD *)(a1 + 396) &= ~0x10u;
      v10 = v9;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v9 >= 0 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    }
    v11 = 0x408000001LL;
    v12 = 0x800000041LL;
    v13 = 2097219;
    if ( v10 )
      break;
    if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer)
      || !ClfsLsnLess(v14 + 10, &plsnFirst)
      || (*(_BYTE *)ppvReadBuffer & 1) == 0
      || *((_DWORD *)ppvReadBuffer + 1) != 23 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3227102LL);
      v10 = -1072103376;
      goto LABEL_20;
    }
    v15 = *(unsigned __int16 *)(a2 + 414);
    if ( (_DWORD)v15 == (_DWORD)v5 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
      {
        v10 = -1073741595;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225701LL, 3227116LL);
        goto LABEL_20;
      }
      v26 = (CLFS_LSN *)ExAllocatePoolWithTag(PagedPool, 16 * v15, 0x31667854u);
      v27 = v26;
      if ( !v26 )
      {
        v10 = -1073741670;
        goto LABEL_20;
      }
      memmove(v26, PoolWithTag, 8LL * *(unsigned __int16 *)(a2 + 414));
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = v27;
      *(_WORD *)(a2 + 414) *= 2;
    }
    v10 = 0;
    PoolWithTag[v5] = plsnFirst;
    v5 = (unsigned int)(v5 + 1);
    plsnFirst = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    if ( ClfsLsnNull(&plsnFirst) )
    {
      v6 = 1;
      goto LABEL_20;
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
  {
    v10 = 0;
  }
  else if ( v10 == -1073741801 || (v28 = v10 + 1073741697, (unsigned int)v28 <= 0x22) && _bittest64(&v11, v28) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v10 == -1072037845
         || v10 == -1073741202
         || v10 == -1073741435
         || v10 == -1073741496
         || (v29 = v10 + 1073741667, (unsigned int)v29 <= 0x23) && _bittest64(&v12, v29)
         || v10 + 1073741811 <= 0x15 && _bittest(&v13, v10 + 1073741811)
         || v10 == -2147483626
         || v10 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
LABEL_20:
  if ( pvCursorContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v16 = pvCursorContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v16);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvCursorContext = 0LL;
  }
  if ( !v6 )
    goto LABEL_32;
  v17 = 0;
  if ( !(_DWORD)v5 )
    goto LABEL_87;
  while ( 1 )
  {
    v18 = PoolWithTag[(unsigned int)v5 - v17 - 1];
    *(_DWORD *)(a1 + 396) |= 0x10u;
    plsnFirst = v18;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v19 = ClfsReadLogRecord(
            *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
            &plsnFirst,
            ClfsContextForward,
            &v43,
            &pcbReadBuffer,
            &v47,
            &plsnUndoNext,
            &v44,
            &pvCursorContext);
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    v10 = v19;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v19 >= 0 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    if ( v19 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
      {
        v10 = 0;
        goto LABEL_87;
      }
      if ( v19 == -1073741801 )
        goto LABEL_86;
      v30 = (unsigned int)(v19 + 1073741697);
      goto LABEL_73;
    }
    if ( !TxfValidateLogRecord((unsigned __int16 *)v43, pcbReadBuffer)
      || (*(_BYTE *)v20 & 1) == 0
      || *(_DWORD *)(v20 + 4) != 23 )
    {
      break;
    }
    v21 = TxfWriteUsnRecordsAtCommitHelper(
            a1,
            a2,
            (int)v20 + *(_DWORD *)(v20 + 88),
            *(unsigned __int16 *)(v20 + 92),
            (__int64)&v38);
    v10 = v21;
    if ( v21 < 0 )
    {
      if ( v21 == -1073741801 )
        goto LABEL_86;
      v30 = (unsigned int)(v21 + 1073741697);
LABEL_73:
      if ( (unsigned int)v30 > 0x22 || (v31 = 0x408000001LL, !_bittest64(&v31, v30)) )
      {
        if ( v10 == -1072037845
          || v10 == -1073741202
          || v10 == -1073741435
          || v10 == -1073741496
          || (v32 = v10 + 1073741667, (unsigned int)v32 <= 0x23) && (v33 = 0x800000041LL, _bittest64(&v33, v32))
          || v10 + 1073741811 <= 0x15 && (v34 = 2097219, _bittest(&v34, v10 + 1073741811))
          || v10 == -2147483626
          || v10 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_87;
      }
LABEL_86:
      ++*((_DWORD *)TxfData + 3);
      goto LABEL_87;
    }
    NtfsPurgeFileRecordCache(a1);
    v22 = pvCursorContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v22);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    ++v17;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvCursorContext = 0LL;
    if ( v17 >= (unsigned int)v5 )
      goto LABEL_32;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3227255LL);
  v10 = -1072103376;
LABEL_87:
  if ( pvCursorContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v35 = pvCursorContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v35);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
  }
LABEL_32:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
