/*
 * XREFs of TxfWriteUsnRecordsAtCommit @ 0x1C01FDEF0
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01F719C (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     TxfValidateLogRecord @ 0x1C013F0CC (TxfValidateLogRecord.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01FE578 (TxfWriteUsnRecordsAtCommitHelper.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommit(__int64 a1, __int64 a2)
{
  CLFS_LSN *v2; // rbx
  __int64 v5; // r12
  char v6; // r14
  unsigned __int16 v7; // ax
  CLFS_LSN *PoolWithTag; // r15
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  PVOID v12; // rcx
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8
  CLFS_LSN *v17; // rax
  CLFS_LSN *v18; // rbx
  __int64 v19; // r8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  PVOID v22; // rcx
  unsigned int v23; // r14d
  CLFS_LSN v24; // rcx
  NTSTATUS v25; // eax
  int v26; // eax
  PVOID v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // ecx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  PVOID v33; // rcx
  PVOID pvReadContext; // [rsp+50h] [rbp-29h] BYREF
  CLFS_LSN plsnFirst; // [rsp+58h] [rbp-21h] BYREF
  __int64 v36; // [rsp+60h] [rbp-19h] BYREF
  PVOID ppvReadBuffer; // [rsp+68h] [rbp-11h] BYREF
  ULONG pcbReadBuffer; // [rsp+70h] [rbp-9h] BYREF
  CLFS_LSN plsnRecord; // [rsp+78h] [rbp-1h] BYREF
  PVOID v40; // [rsp+80h] [rbp+7h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+88h] [rbp+Fh] BYREF
  CLFS_LSN v42; // [rsp+90h] [rbp+17h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+98h] [rbp+1Fh] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+E8h] [rbp+6Fh] BYREF
  CLS_RECORD_TYPE v45; // [rsp+F0h] [rbp+77h] BYREF
  ULONG pcbBuffer; // [rsp+F8h] [rbp+7Fh] BYREF

  LODWORD(v36) = 0;
  v2 = (CLFS_LSN *)(a2 + 384);
  pvReadContext = 0LL;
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
    return TxfWriteUsnRecordsAtCommitHelper(a1, (__int64)&v36);
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag(PagedPool, 8LL * v7, 0x31667854u);
  if ( !PoolWithTag )
    return 3221225626LL;
  plsnFirst = *v2;
  while ( 1 )
  {
    *(_DWORD *)(a1 + 396) |= 0x10u;
    if ( pvReadContext )
    {
      NtfsPurgeFileRecordCache(a1);
      v12 = pvReadContext;
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v13 = ClfsReadNextLogRecord(
              v12,
              &ppvReadBuffer,
              &pcbBuffer,
              &peRecordType,
              &plsnFirst,
              &plsnRecord,
              &plsnPrevious,
              &plsnRecord);
      *(_DWORD *)(a1 + 396) &= ~0x10u;
      v11 = v13;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v10 = ClfsReadLogRecord(
              *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
              &plsnFirst,
              ClfsContextPrevious,
              &ppvReadBuffer,
              &pcbBuffer,
              &peRecordType,
              &plsnRecord,
              &plsnPrevious,
              &pvReadContext);
      *(_DWORD *)(a1 + 396) &= ~0x10u;
      v11 = v10;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v10 >= 0 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    }
    v14 = 0x408000001LL;
    v15 = 2097219;
    v16 = 0x800000041LL;
    if ( v11 )
      break;
    if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer)
      || !ClfsLsnLess((const CLFS_LSN *)ppvReadBuffer + 10, &plsnFirst)
      || (*(_BYTE *)ppvReadBuffer & 1) == 0
      || *((_DWORD *)ppvReadBuffer + 1) != 23 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 3227116LL;
LABEL_33:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, v19);
      }
LABEL_34:
      v11 = -1072103376;
      goto LABEL_54;
    }
    if ( *(unsigned __int16 *)(a2 + 414) == (_DWORD)v5 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
      {
        v11 = -1073741595;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E5, 3227130LL);
        goto LABEL_54;
      }
      v17 = (CLFS_LSN *)ExAllocatePoolWithTag(PagedPool, 16LL * *(unsigned __int16 *)(a2 + 414), 0x31667854u);
      v18 = v17;
      if ( !v17 )
      {
        v11 = -1073741670;
        goto LABEL_54;
      }
      memmove(v17, PoolWithTag, 8LL * *(unsigned __int16 *)(a2 + 414));
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = v18;
      *(_WORD *)(a2 + 414) *= 2;
    }
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_783793466_62125013_FeatureDescriptorDetails)
      && (unsigned int)v5 >= *(unsigned __int16 *)(a2 + 414) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 3227154LL;
        goto LABEL_33;
      }
      goto LABEL_34;
    }
    v11 = 0;
    PoolWithTag[v5] = plsnFirst;
    v5 = (unsigned int)(v5 + 1);
    plsnFirst = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    if ( ClfsLsnNull(&plsnFirst) )
    {
      v6 = 1;
      goto LABEL_54;
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
  {
    v11 = 0;
  }
  else if ( v11 == -1073741801 || (v20 = v11 + 1073741697, (unsigned int)v20 <= 0x22) && _bittest64(&v14, v20) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v11 == -1072037841
         || v11 == -1072037845
         || v11 == -1073741496
         || v11 + 1073741811 <= 0x15 && _bittest(&v15, v11 + 1073741811)
         || (v21 = v11 + 1073741667, (unsigned int)v21 <= 0x23) && _bittest64(&v16, v21)
         || v11 == -1073741202
         || v11 == -2147483626
         || v11 == -1073741435 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
LABEL_54:
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v22 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v22);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvReadContext = 0LL;
  }
  if ( !v6 )
    goto LABEL_57;
  v23 = 0;
  if ( !(_DWORD)v5 )
    goto LABEL_93;
  while ( 1 )
  {
    v24 = PoolWithTag[(unsigned int)v5 - v23 - 1];
    *(_DWORD *)(a1 + 396) |= 0x10u;
    plsnFirst = v24;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v25 = ClfsReadLogRecord(
            *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
            &plsnFirst,
            ClfsContextForward,
            &v40,
            &pcbReadBuffer,
            &v45,
            &plsnUndoNext,
            &v42,
            &pvReadContext);
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    v11 = v25;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v25 >= 0 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    if ( v25 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
      {
        v11 = 0;
        goto LABEL_93;
      }
      if ( v25 == -1073741801 )
        goto LABEL_92;
      v28 = (unsigned int)(v25 + 1073741697);
      goto LABEL_79;
    }
    if ( !TxfValidateLogRecord((unsigned __int16 *)v40, pcbReadBuffer)
      || (*(_BYTE *)v40 & 1) == 0
      || *((_DWORD *)v40 + 1) != 23 )
    {
      break;
    }
    v26 = TxfWriteUsnRecordsAtCommitHelper(a1, (__int64)&v36);
    v11 = v26;
    if ( v26 < 0 )
    {
      if ( v26 == -1073741801 )
        goto LABEL_92;
      v28 = (unsigned int)(v26 + 1073741697);
LABEL_79:
      if ( (unsigned int)v28 > 0x22 || (v29 = 0x408000001LL, !_bittest64(&v29, v28)) )
      {
        if ( v11 == -1072037841
          || v11 == -1072037845
          || v11 == -1073741496
          || v11 + 1073741811 <= 0x15 && (v30 = 2097219, _bittest(&v30, v11 + 1073741811))
          || (v31 = v11 + 1073741667, (unsigned int)v31 <= 0x23) && (v32 = 0x800000041LL, _bittest64(&v32, v31))
          || v11 == -1073741202
          || v11 == -2147483626
          || v11 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_93;
      }
LABEL_92:
      ++*((_DWORD *)TxfData + 3);
      goto LABEL_93;
    }
    NtfsPurgeFileRecordCache(a1);
    v27 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v27);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    ++v23;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvReadContext = 0LL;
    if ( v23 >= (unsigned int)v5 )
      goto LABEL_57;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 3227283LL);
  v11 = -1072103376;
LABEL_93:
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v33 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v33);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
  }
LABEL_57:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v11;
}
