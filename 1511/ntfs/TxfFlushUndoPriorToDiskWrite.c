/*
 * XREFs of TxfFlushUndoPriorToDiskWrite @ 0x1C01D204C
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     TxfSetAttrSize @ 0x1C01CB620 (TxfSetAttrSize.c)
 *     TxfRedoWriteFile @ 0x1C01E128C (TxfRedoWriteFile.c)
 * Callees:
 *     TxfTryEnterFlushSyncRegion @ 0x1C0001ED4 (TxfTryEnterFlushSyncRegion.c)
 *     TxfLeaveFlushSyncRegion @ 0x1C0001F28 (TxfLeaveFlushSyncRegion.c)
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C00A2EC0 (LfsFlushToLsn.c)
 *     TxfFlushToLsn @ 0x1C0131274 (TxfFlushToLsn.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 */

void __fastcall TxfFlushUndoPriorToDiskWrite(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  BOOLEAN v7; // r12
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r13
  __int64 v12; // r14
  unsigned __int64 v13; // r8
  int v14; // ecx
  __int64 v15; // rdx
  ULONG i; // eax
  const CLFS_LSN *v17; // rax
  const CLFS_LSN *v18; // r15
  __int64 ullOffset; // rbx
  ULONGLONG v20; // rax
  __int64 j; // rdx
  __int64 v22; // r8
  __int64 k; // rdx
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  int v26; // [rsp+44h] [rbp-F4h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+48h] [rbp-F0h] BYREF
  ULONGLONG v28; // [rsp+58h] [rbp-E0h]
  __int64 v29; // [rsp+60h] [rbp-D8h]
  ULONG NextFlag; // [rsp+68h] [rbp-D0h]
  int v31; // [rsp+6Ch] [rbp-CCh]
  ULONG DeleteCount; // [rsp+70h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-C0h] BYREF
  int v34; // [rsp+80h] [rbp-B8h]
  __int64 v35; // [rsp+88h] [rbp-B0h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+98h] [rbp-A0h]
  __int64 v38; // [rsp+A0h] [rbp-98h]
  PVOID RestartKey; // [rsp+A8h] [rbp-90h] BYREF
  int v40; // [rsp+B0h] [rbp-88h]
  PVOID v41; // [rsp+B8h] [rbp-80h] BYREF
  _QWORD MatchData[3]; // [rsp+C0h] [rbp-78h] BYREF
  int v43; // [rsp+D8h] [rbp-60h]

  v38 = a1;
  v28 = *(_QWORD *)(a2 + 24);
  DeleteCount = 0;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  v37 = 0LL;
  v35 = 0LL;
  v26 = -1;
  RestartKey = 0LL;
  NextFlag = 0;
  Bcb = 0LL;
  v7 = 0;
  v29 = 0LL;
  v8 = TxfCurrentWritableVersion(*(_QWORD *)(v28 + 512), 0, 1);
  v10 = v8;
  v37 = v8;
  if ( v8 && (*(_DWORD *)(v8 + 8) & 1) == 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(v28 + 168) + 280LL);
    v35 = v11;
    v12 = v11 + 280;
    v29 = v11 + 280;
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 216LL), *(_QWORD *)(v11 + 360));
    if ( *(_BYTE *)(v28 + 444) )
    {
      v13 = a3;
      v14 = *(_DWORD *)(v28 + 436);
      v15 = -v14;
      a3 &= v15;
      a4 = (v15 & (v13 + v14 - 1 + a4)) - a3;
    }
    MatchData[0] = a3 >> 12;
    v43 = (a4 + 4095) >> 12;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v10 + 256));
    for ( i = NextFlag; ; i = 1 )
    {
      v17 = (const CLFS_LSN *)RtlEnumerateGenericTableLikeADirectory(
                                (PRTL_AVL_TABLE)(v10 + 152),
                                TxfMatchPageRange,
                                MatchData,
                                i,
                                &RestartKey,
                                &DeleteCount,
                                MatchData);
      v18 = v17;
      if ( !v17 )
        break;
      if ( !ClfsLsnInvalid(v17 + 2) )
      {
        ullOffset = v18[2].ullOffset;
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v10 + 256));
        v20 = v18[1].ullOffset >> 4;
        v28 = v20;
        if ( (_DWORD)v20 != v26 )
        {
          FileOffset.QuadPart = (unsigned int)((_DWORD)v20 << 16);
          if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)v12 + 16LL)) )
          {
            v7 = ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)v12 + 16LL), 1u);
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              v31 = j;
              if ( (unsigned int)j >= 2 )
                break;
              v22 = *(_QWORD *)(a1 + 8 * j + 40);
              if ( !v22 || v22 == *(_QWORD *)(*(_QWORD *)v12 + 168LL) )
              {
                *(_QWORD *)(a1 + 8 * j + 40) = *(_QWORD *)(*(_QWORD *)v12 + 168LL);
                break;
              }
            }
          }
          CcPinRead(*(PFILE_OBJECT *)(*(_QWORD *)v12 + 264LL), &FileOffset, 0x10000u, 5u, &Bcb, &v41);
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v12 + 272LL) + 16LL),
            &FileOffset,
            0x10000u,
            &IoStatus);
          CcUnpinData(Bcb);
          Bcb = 0LL;
          if ( v7 )
          {
            if ( a1 )
            {
              for ( k = 0LL; ; k = (unsigned int)(k + 1) )
              {
                v34 = k;
                if ( (unsigned int)k >= 2 )
                  break;
                if ( *(_QWORD *)(a1 + 8 * k + 40) == *(_QWORD *)(*(_QWORD *)v12 + 168LL) )
                  *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v12 + 16LL));
            v7 = 0;
          }
          if ( IoStatus.Status < 0 )
          {
            *(_DWORD *)(a1 + 16) = IoStatus.Status;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 3411334);
            v24 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
            ExRaiseStatus(v24);
          }
          v26 = v28;
          v40 = v28;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 16) + 64LL) + 4LL) & 0x1000) == 0
          && TxfTryEnterFlushSyncRegion(v11) )
        {
          TxfFlushToLsn(v11, ullOffset);
          TxfLeaveFlushSyncRegion(v11);
        }
        if ( IoStatus.Status < 0 )
        {
          *(_DWORD *)(a1 + 16) = IoStatus.Status;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 3411364);
          v25 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
          ExRaiseStatus(v25);
        }
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v10 + 256));
        BYTE6(v18[3].ullOffset) |= 0x20u;
        v18[2] = CLFS_LSN_INVALID_EXT;
      }
      v43 += LODWORD(MatchData[0]) - v18->offset.idxRecord;
      MatchData[0] = v18->ullOffset;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v10 + 256));
  }
  if ( v10 )
    TxfDereferenceTxfVscb(v10, 0, v9, 0);
}
