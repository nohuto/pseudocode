/*
 * XREFs of TxfTransDoNextRedo @ 0x1C01E3358
 * Callers:
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRmInForcedRecovery @ 0x1C0045B30 (TxfRmInForcedRecovery.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfRemoveTransactionFromList @ 0x1C0133CDC (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0133FC8 (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfCloseHandlesForTransaction @ 0x1C0135A58 (TxfCloseHandlesForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0135FE8 (TxfWriteUsnRecordsAtCommit.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 *     TxfRedoAddTxfFileId @ 0x1C01CFFF4 (TxfRedoAddTxfFileId.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01D5A98 (TxfCLRAndUndoWriteFile.c)
 *     TxfProcessRedoCancelRecord @ 0x1C01DA74C (TxfProcessRedoCancelRecord.c)
 *     TxfRedoAddFileName @ 0x1C01DC2AC (TxfRedoAddFileName.c)
 *     TxfRedoCreateAttr @ 0x1C01DC378 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C01DCA58 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C01DD144 (TxfRedoCreateNewFile.c)
 *     TxfRedoDeleteFile @ 0x1C01DD86C (TxfRedoDeleteFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C01DD8E0 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C01DDA04 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01DE918 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01E02E0 (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C01E128C (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C01E2060 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C01E2230 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C01E55E0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C01E6718 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C01E7178 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C01E7618 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 */

__int64 TxfTransDoNextRedo(__int64 a1, CLFS_LSN *a2, ...)
{
  __int64 v2; // rbx
  __int64 ullOffset; // r15
  int v6; // r8d
  volatile signed __int64 *v7; // rsi
  signed __int64 v8; // rdx
  __int64 v9; // rsi
  CLFS_LSN v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  __int16 v13; // cx
  __int64 v14; // rax
  CLFS_LSN *v15; // r15
  _QWORD *v16; // r12
  ULONGLONG v17; // rax
  PERESOURCE *v18; // rcx
  CLFS_LSN *v19; // r13
  __int64 v20; // rax
  CLFS_LSN *v21; // r15
  bool v22; // zf
  ULONGLONG v23; // rcx
  CLFS_LSN **v24; // rax
  PERESOURCE *v25; // rcx
  __int64 v26; // rax
  NTSTATUS v27; // edx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  unsigned int v36; // eax
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // r8d
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  ULONG Timeout; // [rsp+20h] [rbp-78h]
  unsigned int v46; // [rsp+40h] [rbp-58h]
  int v47; // [rsp+44h] [rbp-54h]
  HANDLE Handle; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v49[9]; // [rsp+50h] [rbp-48h] BYREF
  CLFS_LSN *v50; // [rsp+A8h] [rbp+10h] BYREF
  CLFS_LSN plsn1; // [rsp+B0h] [rbp+18h] BYREF
  va_list plsn1a; // [rsp+B0h] [rbp+18h]
  CLFS_LSN plsn2; // [rsp+B8h] [rbp+20h] BYREF
  va_list plsn2a; // [rsp+B8h] [rbp+20h]
  _WORD *v55; // [rsp+C0h] [rbp+28h]
  va_list va2; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(plsn2a, a2);
  va_start(plsn1a, a2);
  plsn1.ullOffset = va_arg(plsn2a, _QWORD);
  va_copy(va2, plsn2a);
  plsn2.ullOffset = va_arg(va2, _QWORD);
  v55 = va_arg(va2, _WORD *);
  v50 = a2;
  v2 = (__int64)a2;
  v46 = 0;
  ullOffset = a2[26].ullOffset;
  if ( (*(_DWORD *)(ullOffset + 136) & 0x8000) == 0 )
  {
    a2[5] = plsn1;
    if ( TxfRmInForcedRecovery(ullOffset)
      && !ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(ullOffset + 448)) )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225730LL;
      v6 = 3225709;
LABEL_9:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741566, v6);
      return 3221225730LL;
    }
    *(CLFS_LSN *)(ullOffset + 448) = plsn1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(ullOffset + 472));
    v7 = (volatile signed __int64 *)(ullOffset + 464);
    if ( ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(ullOffset + 464)) )
    {
      do
        v8 = _InterlockedCompareExchange64(v7, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v8 != _InterlockedCompareExchange64(v7, plsn1.ullOffset, v8) );
      v2 = (__int64)v50;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(ullOffset + 472));
    v9 = (__int64)v55;
    if ( (*v55 & 2) != 0 )
    {
      v10 = plsn1;
    }
    else
    {
      if ( (*v55 & 0x40) == 0
        && !ClfsLsnNull((const CLFS_LSN *)(v2 + 48))
        && (*(_BYTE *)v9 & 0x18) == 0
        && (*(_BYTE *)(v9 + 74) & 2) == 0 )
      {
        goto LABEL_22;
      }
      v10 = plsn2;
    }
    *(CLFS_LSN *)(v2 + 48) = v10;
LABEL_22:
    if ( !TxfRmInForcedRecovery(ullOffset)
      || ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)plsn2a)
      && (!ClfsLsnGreater((const CLFS_LSN *)(v2 + 72), (const CLFS_LSN *)(v9 + 48)) || (*(_BYTE *)v9 & 0x40) != 0) )
    {
      *(_QWORD *)(v2 + 72) = *(_QWORD *)(v9 + 48);
    }
    if ( ClfsLsnNull((const CLFS_LSN *)(v2 + 32)) && (*(_BYTE *)(v9 + 72) & 4) == 0 )
    {
      *(CLFS_LSN *)(v2 + 32) = plsn1;
      v11 = (_QWORD *)(v2 + 120);
      v12 = *(_QWORD *)(ullOffset + 168);
      *v11 = v12;
      v11[1] = ullOffset + 168;
      if ( *(_QWORD *)(v12 + 8) != ullOffset + 168 )
        __fastfail(3u);
      *(_QWORD *)(v12 + 8) = v11;
      *(_QWORD *)(ullOffset + 168) = v11;
      _InterlockedIncrement((volatile signed __int32 *)(ullOffset + 236));
      v2 = (__int64)v50;
    }
    v13 = *(_WORD *)v9;
    if ( (*(_WORD *)v9 & 0x18) != 0 )
    {
      if ( *(_QWORD *)(v2 + 88) != v2 + 88 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225730LL;
        v6 = 3225830;
        goto LABEL_9;
      }
      if ( (v13 & 0x10) != 0 )
      {
        *(_QWORD *)(v2 + 384) = *(_QWORD *)(v9 + 88);
        TxfWriteUsnRecordsAtCommit(a1, v2);
      }
      TxfTransCleanupOnTransEnd(a1, v2, *(_WORD *)v9 & 0x10, 0, 1);
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFE);
      TxfRemoveTransactionFromList((__int64)v50);
      TxfDereferenceTransaction((__int64 *)&v50, 0);
      KeWaitForSingleObject(*(PVOID *)(ullOffset + 544), Executive, 0, 0, 0LL);
      v26 = *(_QWORD *)(v9 + 80);
      if ( v26 > *(_QWORD *)(ullOffset + 536) )
        *(_QWORD *)(ullOffset + 536) = v26;
      KeReleaseMutex(*(PRKMUTEX *)(ullOffset + 544), 0);
      v2 = (__int64)v50;
    }
    else if ( (v13 & 4) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v2 + 16), 1u);
      v2 = (__int64)v50;
      v50[48] = *(CLFS_LSN *)(v9 + 88);
      if ( *(_QWORD *)(v2 + 88) != v2 + 88 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225730LL;
        v6 = 3225910;
        goto LABEL_9;
      }
      KeWaitForSingleObject(*(PVOID *)(ullOffset + 544), Executive, 0, 0, 0LL);
      v14 = *(_QWORD *)(v9 + 80);
      if ( v14 > *(_QWORD *)(ullOffset + 536) )
        *(_QWORD *)(ullOffset + 536) = v14;
      KeReleaseMutex(*(PRKMUTEX *)(ullOffset + 544), 0);
    }
    else if ( (v13 & 1) != 0 )
    {
      if ( (v13 & 0x40) != 0 && (*(_DWORD *)(v2 + 16) & 8) == 0 && (*(_BYTE *)(v9 + 74) & 4) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v2 + 16), 8u);
        v2 = (__int64)v50;
        if ( (CLFS_LSN *)v50[11].ullOffset != &v50[11] )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 3221225730LL;
          v6 = 3225960;
          goto LABEL_9;
        }
        v15 = v50 + 22;
        while ( (CLFS_LSN *)v15->ullOffset != v15 )
        {
          v16 = (_QWORD *)v15->ullOffset;
          v17 = *(_QWORD *)v15->ullOffset;
          if ( *(CLFS_LSN **)(v15->ullOffset + 8) != v15 || *(_QWORD **)(v17 + 8) != v16 )
            __fastfail(3u);
          v15->ullOffset = v17;
          *(_QWORD *)(v17 + 8) = v15;
          v18 = (PERESOURCE *)v16[4];
          if ( v18 )
            TxfDereferenceTxfFcb(v18, 0);
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, v16);
        }
      }
      if ( (*(_BYTE *)(v9 + 74) & 2) != 0 )
      {
        v19 = *(CLFS_LSN **)(v2 + 184);
LABEL_57:
        v20 = v2 + 176;
        while ( v19 != (CLFS_LSN *)v20 )
        {
          v21 = v19;
          v49[0] = &v19[1];
          v19 = (CLFS_LSN *)v19[1].ullOffset;
          v22 = ClfsLsnNull(v21 + 2) == 0;
          v20 = v2 + 176;
          if ( v22 )
          {
            if ( !ClfsLsnGreater(v21 + 2, (const CLFS_LSN *)plsn2a) )
              break;
            v23 = v21->ullOffset;
            v24 = *(CLFS_LSN ***)v49[0];
            if ( *(CLFS_LSN **)(v21->ullOffset + 8) != v21 || *v24 != v21 )
              __fastfail(3u);
            *v24 = (CLFS_LSN *)v23;
            *(_QWORD *)(v23 + 8) = v24;
            v25 = (PERESOURCE *)v21[4].ullOffset;
            if ( v25 )
              TxfDereferenceTxfFcb(v25, 0);
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, v21);
            goto LABEL_57;
          }
        }
      }
    }
    if ( (*(_BYTE *)v9 & 1) == 0 )
      return v46;
    v47 = 0;
    Handle = 0LL;
    v49[0] = 0LL;
    v46 = -1073741608;
    while ( 1 )
    {
      if ( v46 == -1072103376 )
        return v46;
      if ( v46 == -1073741432 )
      {
        NtfsCheckpointForLogFileFull(a1);
        if ( (unsigned int)++v47 >= 2 )
          *(_DWORD *)(a1 + 4) |= 0x10u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741608, 3226076);
        v46 = -1073741608;
        v2 = (__int64)v50;
      }
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      if ( Handle )
      {
        ZwClose(Handle);
        Handle = 0LL;
      }
      if ( v49[0] )
      {
        ZwClose(v49[0]);
        v49[0] = 0LL;
      }
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( (*(_DWORD *)(v2 + 16) & 0x4000000) != 0 )
        TxfCloseHandlesForTransaction(a1, v2, 0);
      v27 = *(_DWORD *)(a1 + 16);
      if ( v27 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v27, 3226125);
        ExRaiseStatus(*(_DWORD *)(a1 + 16));
      }
      if ( v46 != -1073741608 )
        return v46;
      v46 = 0;
      v28 = *(_DWORD *)(v9 + 4);
      if ( v28 > 13 )
      {
        if ( v28 > 19 )
        {
          v42 = v28 - 20;
          if ( v42 )
          {
            v43 = v42 - 1;
            if ( v43 )
            {
              v44 = v43 - 2;
              if ( v44 )
              {
                if ( v44 == 1 )
                  goto LABEL_162;
LABEL_151:
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v41 = 3226441;
                  goto LABEL_157;
                }
                goto LABEL_158;
              }
              if ( ClfsLsnNull((const CLFS_LSN *)(v9 + 80)) && *(_WORD *)(v2 + 414) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v41 = 3226430;
LABEL_157:
                  NtfsStatusTraceAndDebugInternal(0LL, -1072103376, v41);
                }
LABEL_158:
                v46 = -1072103376;
                v2 = (__int64)v50;
                goto LABEL_162;
              }
              ++*(_WORD *)(v2 + 414);
            }
            else
            {
              TxfRedoZeroFlushTops(a1, v2, v9, (CLFS_LSN *)plsn1a);
            }
          }
          else
          {
            TxfRedoZeroUserRange(a1, v2, v9, (const CLFS_LSN *)plsn1a);
          }
        }
        else
        {
          if ( v28 == 19 )
            goto LABEL_162;
          v37 = v28 - 14;
          if ( v37 )
          {
            v38 = v37 - 1;
            if ( v38 )
            {
              v39 = v38 - 1;
              if ( !v39 )
              {
                if ( (*(_BYTE *)v9 & 0x40) == 0 )
                {
                  TxfRedoRemoveAttr(a1, v2, v9, (CLFS_LSN *)plsn1a);
                  goto LABEL_162;
                }
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v41 = 3226341;
                  goto LABEL_157;
                }
                goto LABEL_158;
              }
              v40 = v39 - 1;
              if ( v40 )
              {
                if ( v40 != 1 )
                  goto LABEL_151;
                if ( (*(_BYTE *)v9 & 0x40) != 0 )
                  TxfUndoRenameStream(a1, 0LL, 0);
                else
                  TxfRedoRenameStream(a1, v2, v9, (CLFS_LSN *)plsn1a);
              }
              else if ( (*(_BYTE *)v9 & 0x40) != 0 )
              {
                TxfUndoCreateAttr(a1, (__int64)plsn1a, 0LL);
              }
              else
              {
                TxfRedoCreateAttr(a1, v2, v9, (CLFS_LSN *)plsn1a, &Handle);
              }
            }
            else if ( (*(_BYTE *)v9 & 0x40) != 0 )
            {
              TxfUndoMoveAttr(a1, 0LL, 0);
            }
            else
            {
              TxfRedoMoveAttr(a1, v2, v9, (CLFS_LSN *)plsn1a);
            }
          }
          else if ( (*(_BYTE *)v9 & 0x40) != 0 )
          {
            TxfUndoCreateBackupFile(a1, v2, v9, 0, (__int64)&Handle);
          }
          else
          {
            TxfRedoCreateBackupFile(a1, (_QWORD *)v2, v9, (__int64)plsn1a);
          }
        }
      }
      else
      {
        if ( v28 == 13 )
        {
          v36 = TxfProcessRedoCancelRecord(
                  a1,
                  (CLFS_LSN *)v2,
                  (const CLFS_LSN *)v9,
                  (CLFS_LSN *)plsn1a,
                  Timeout,
                  (__int64)&Handle,
                  (__int64)v49);
          goto LABEL_117;
        }
        if ( v28 > 6 )
        {
          v33 = v28 - 7;
          if ( !v33 )
          {
            TxfRedoUndoFcbInfoUpdateFile(a1, (const CLFS_LSN *)v2, (_BYTE *)v9, (CLFS_LSN *)plsn1a);
            goto LABEL_162;
          }
          v34 = v33 - 2;
          if ( !v34 )
          {
            TxfTransSetAttrSizes(a1, *(_QWORD *)(v9 + 128), (__int64)plsn1a, 0);
            goto LABEL_162;
          }
          v35 = v34 - 1;
          if ( v35 )
          {
            if ( v35 == 1 )
            {
              v36 = TxfRedoAddTxfFileId(a1, v2, v9, (CLFS_LSN *)plsn1a, (__int64)&Handle);
LABEL_117:
              v46 = v36;
              goto LABEL_162;
            }
            goto LABEL_151;
          }
          if ( (*(_BYTE *)v9 & 0x40) != 0 )
            TxfUndoModifySecurityFile(a1, 0LL, 0);
          else
            TxfRedoModifySecurityFile(a1, v2, v9, (const CLFS_LSN *)plsn1a);
        }
        else
        {
          if ( v28 != 6 )
          {
            v29 = v28 - 1;
            if ( !v29 )
            {
              TxfRedoCreateNewFile(a1, v2, v9, (CLFS_LSN *)plsn1a, &Handle);
              goto LABEL_162;
            }
            v30 = v29 - 1;
            if ( !v30 )
              goto LABEL_107;
            v31 = v30 - 1;
            if ( !v31 )
            {
              TxfRedoDeleteFile(a1, v2, v9, (CLFS_LSN *)plsn1a, Timeout, &Handle, v49);
              goto LABEL_162;
            }
            v32 = v31 - 1;
            if ( !v32 )
            {
              TxfRedoUndoFileRename(a1, v2, 0, v9, (CLFS_LSN *)plsn1a, 0LL, &Handle, v49);
              goto LABEL_162;
            }
            if ( v32 == 1 )
            {
LABEL_107:
              TxfRedoAddFileName(a1, v2, v9, (CLFS_LSN *)plsn1a, (__int64)&Handle, (__int64)v49);
              goto LABEL_162;
            }
            goto LABEL_151;
          }
          if ( (*(_BYTE *)v9 & 0x40) != 0 )
            TxfCLRAndUndoWriteFile(a1, v2, v9, (const CLFS_LSN *)plsn1a);
          else
            TxfRedoWriteFile(a1, (_QWORD *)v2, v9, (const CLFS_LSN *)plsn1a);
        }
      }
LABEL_162:
      NtfsCleanupIrpContext(a1, 0LL);
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 3225680);
  return 3222863877LL;
}
