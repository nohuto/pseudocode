/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C013370C
 * Callers:
 *     TxfKtmNotification @ 0x1C00259E0 (TxfKtmNotification.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsIoCallSelf @ 0x1C00264E8 (NtfsIoCallSelf.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C0026624 (TxfWriteTxfUsnLogRecord.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0044F6C (TxfHardErrorFcn.c)
 *     WPP_SF_sq_guid_D @ 0x1C0046654 (WPP_SF_sq_guid_D.c)
 *     LfsFlushToLsn @ 0x1C00A2EC0 (LfsFlushToLsn.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C013352C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransFreeze @ 0x1C0133BEC (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C0133CDC (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0133FC8 (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01345F8 (TxfActOnAllStreamsForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0135FE8 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01D9E34 (TxfDoStdInfoLoggingForExpiredHandles.c)
 */

__int64 __fastcall TxfTransMgrPrepareCommit(__int64 a1, int a2, bool *a3)
{
  struct _ERESOURCE *v6; // rcx
  ULONG_PTR v7; // rax
  int v8; // ecx
  char v9; // al
  int v10; // ecx
  __int64 v11; // rbx
  int v12; // eax
  int v13; // ebx
  __int64 v14; // r8
  int v15; // r9d
  int v16; // eax
  int v17; // edx
  __int64 v18; // r9
  NTSTATUS appended; // eax
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // ecx
  PLONGLONG rgcbReservation; // [rsp+30h] [rbp-368h]
  int v27; // [rsp+50h] [rbp-348h] BYREF
  __int64 v28; // [rsp+58h] [rbp-340h] BYREF
  LONGLONG v29[3]; // [rsp+60h] [rbp-338h] BYREF
  CLFS_LSN v30; // [rsp+78h] [rbp-320h] BYREF
  _QWORD *v31; // [rsp+80h] [rbp-318h] BYREF
  int v32; // [rsp+88h] [rbp-310h]
  _BYTE v33[40]; // [rsp+98h] [rbp-300h] BYREF
  _WORD v34[2]; // [rsp+C0h] [rbp-2D8h] BYREF
  int v35; // [rsp+C4h] [rbp-2D4h]
  int v36; // [rsp+C8h] [rbp-2D0h]
  int v37; // [rsp+CCh] [rbp-2CCh]
  __int64 v38; // [rsp+100h] [rbp-298h]
  int v39; // [rsp+24Ch] [rbp-14Ch]
  _QWORD v40[12]; // [rsp+2F0h] [rbp-A8h] BYREF

  v29[2] = a1;
  v29[1] = (LONGLONG)a3;
  memset(v33, 0, sizeof(v33));
  v27 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v6);
    NtfsInitializeLocalIrpContext(0LL, v34);
    NtfsSetIrpContextVcb((__int64)v34, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v7 = NtfsInitializeTopLevelIrp((__int64)v33, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)v34, v7);
    v36 |= 0x10001u;
    v8 = v39 | 0x100000;
    v39 |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      v39 = v8 | 0x40;
    TxfTransFreeze(a1, 1LL);
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000u);
    v9 = ~*(_BYTE *)(a1 + 16);
    *a3 = (v9 & 0x40) != 0;
    if ( !a2
      && (v9 & 0x40) == 0
      && (*(_DWORD *)(a1 + 16) & 4) != 0
      && *(_QWORD *)(a1 + 232)
      && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103406, 3218270);
      v27 = -1072103406;
    }
    if ( *a3 )
    {
      a2 = 1;
    }
    else if ( v27 >= 0 )
    {
      v10 = *(_DWORD *)(a1 + 16);
      if ( (v10 & 1) == 0 )
      {
        v11 = *(_QWORD *)(a1 + 208);
        v12 = *(_DWORD *)(v11 + 128);
        if ( (v12 & 0x10000000) == 0 && ((v10 & 0x9000000) == 0 || (v12 & 0x40000000) == 0) )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v11 + 8912));
          v30 = *(CLFS_LSN *)(v11 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 8912));
          v27 = TxfActOnAllStreamsForTransaction((unsigned int)v34, 3, &v30);
          NtfsPurgeFileRecordCache((__int64)v34);
          if ( v27 >= 0 && (*(_DWORD *)(a1 + 16) & 0x9000000) == 0 )
            LfsFlushToLsn(*(_QWORD *)(v38 + 216), NtfsLargeMax);
        }
        if ( v27 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 128LL) & 0x40000000) == 0 )
            v27 = TxfDoStdInfoLoggingForExpiredHandles(v34, a1);
          if ( v27 >= 0 )
          {
            v27 = TxfUsnProcessingForFilesOnModifiedListAtEOT((__int64)v34, a1, 1);
            if ( v27 >= 0 )
              v27 = TxfWriteTxfUsnLogRecord(a1, 0);
          }
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1072103403, 3218459);
          v27 = -1072103403;
        }
      }
    }
    if ( *a3 )
    {
      TxfTransCleanupOnTransEnd((unsigned int)v34, a1, 1, 0, 0);
    }
    else
    {
      if ( v27 < 0 )
        goto LABEL_40;
      if ( *(int *)(*(_QWORD *)(a1 + 208) + 128LL) >= 0 || a2 && (*(_DWORD *)(a1 + 16) & 1) == 0 )
        v13 = 2;
      else
        v13 = 1;
      if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
        v13 |= 4u;
      memset(v40, 0, sizeof(v40));
      if ( a2 )
        LOWORD(v40[0]) = 16;
      else
        LOWORD(v40[0]) = 4;
      v40[11] = *(_QWORD *)(a1 + 384);
      v31 = v40;
      v32 = 96;
      TxfTransWriteLogArray(a1, (unsigned int)&v31, 1, v13, (__int64)v34, 0, 0, 0, (__int64)&v27);
      if ( !a2 )
      {
        if ( v27 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
        }
        goto LABEL_40;
      }
      if ( v27 < 0 )
      {
LABEL_40:
        v28 = a1;
        TxfDereferenceTransaction(&v28, 1);
        v36 &= ~0x10000u;
        LOBYTE(v18) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v34, 0LL, 0, v18, 1);
        return (unsigned int)v27;
      }
      v15 = NtfsIoCallSelf((__int64)v34, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 264LL), v14, 0);
      if ( v15 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v37 & 0x100000) == 0 )
      {
        LODWORD(rgcbReservation) = v15;
        WPP_SF_sq_guid_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_9b05130a22aeec6d66a096aed794c9b8_Traceguids,
          "TxfTransMgrPrepareCommit",
          *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 208) + 672LL,
          rgcbReservation);
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
      if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*a3 )
      {
        v29[0] = -96LL;
        NtfsPurgeFileRecordCache((__int64)v34);
        v35 |= 0x200u;
        appended = ClfsReserveAndAppendLog(*(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL), 0LL, 0, 0LL, 0LL, 1u, v29, 0, 0LL);
        v35 &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v34, *(_QWORD *)(a1 + 208), appended, 0x311CC7u);
      }
      v16 = TxfWriteUsnRecordsAtCommit((unsigned int)v34);
      v17 = v16;
      if ( v16 < 0 )
      {
        if ( v16 == -1073741801
          || (v21 = (unsigned int)(v16 + 1073741697), (unsigned int)v21 <= 0x22)
          && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v17 == -1072037845
               || v17 == -1073741202
               || v17 == -1073741435
               || v17 == -1073741496
               || (v23 = (unsigned int)(v17 + 1073741667), (unsigned int)v23 <= 0x23)
               && (v24 = 0x800000041LL, _bittest64(&v24, v23))
               || (unsigned int)(v17 + 1073741811) <= 0x15 && (v25 = 2097219, _bittest(&v25, v17 + 1073741811))
               || v17 == -2147483626
               || v17 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v27 = 0;
      TxfTransCleanupOnTransEnd((unsigned int)v34, a1, 1, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_40;
  }
  ExReleaseResourceLite(v6);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103421, 3218185);
  return 3222863875LL;
}
