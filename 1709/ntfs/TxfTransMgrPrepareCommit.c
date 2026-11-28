/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C0166030
 * Callers:
 *     TxfKtmNotification @ 0x1C002C240 (TxfKtmNotification.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsIoCallSelf @ 0x1C002CB70 (NtfsIoCallSelf.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C002CCC0 (TxfWriteTxfUsnLogRecord.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 *     WPP_SF_sq_guid_D @ 0x1C004D2A4 (WPP_SF_sq_guid_D.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C0142240 (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0142334 (TxfTransCleanupOnTransEnd.c)
 *     TxfRemoveTransactionFromList @ 0x1C0142E78 (TxfRemoveTransactionFromList.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01551E4 (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0166510 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0166E64 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0208DB8 (TxfDoStdInfoLoggingForExpiredHandles.c)
 */

__int64 __fastcall TxfTransMgrPrepareCommit(__int64 a1, int a2, bool *a3)
{
  struct _ERESOURCE *v6; // rcx
  ULONG_PTR v7; // rax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rbx
  int v12; // eax
  int v13; // ecx
  ULONG v14; // ebx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  int v20; // edx
  __int64 v21; // r9
  NTSTATUS appended; // eax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // ecx
  PLONGLONG rgcbReservation; // [rsp+30h] [rbp-368h]
  NTSTATUS v30; // [rsp+50h] [rbp-348h] BYREF
  CLFS_LSN v31[3]; // [rsp+58h] [rbp-340h] BYREF
  LONGLONG v32; // [rsp+70h] [rbp-328h] BYREF
  __int64 v33; // [rsp+78h] [rbp-320h] BYREF
  CLFS_WRITE_ENTRY v34; // [rsp+80h] [rbp-318h] BYREF
  _BYTE v35[40]; // [rsp+98h] [rbp-300h] BYREF
  _BYTE v36[4]; // [rsp+C0h] [rbp-2D8h] BYREF
  int v37; // [rsp+C4h] [rbp-2D4h]
  int v38; // [rsp+C8h] [rbp-2D0h]
  int v39; // [rsp+CCh] [rbp-2CCh]
  __int64 v40; // [rsp+100h] [rbp-298h]
  int v41; // [rsp+24Ch] [rbp-14Ch]
  _QWORD v42[12]; // [rsp+2F0h] [rbp-A8h] BYREF

  v31[1].ullOffset = a1;
  v31[2].ullOffset = (ULONGLONG)a3;
  memset(v35, 0, sizeof(v35));
  v30 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v6);
    NtfsInitializeLocalIrpContext(0LL, (__int64)v36);
    NtfsSetIrpContextVcb((__int64)v36, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v7 = NtfsInitializeTopLevelIrp((__int64)v35, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)v36, v7);
    v38 |= 0x10001u;
    v8 = v41 | 0x100000;
    v41 |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      v41 = v8 | 0x40;
    TxfTransFreeze(a1, 1);
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000u);
    v9 = *(_DWORD *)(a1 + 16) & 0x40;
    *a3 = v9 == 0;
    if ( !a2
      && v9
      && (*(_DWORD *)(a1 + 16) & 4) != 0
      && *(_QWORD *)(a1 + 232)
      && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863890LL, 3218254LL);
      v30 = -1072103406;
    }
    if ( *a3 )
    {
      a2 = 1;
    }
    else if ( v30 >= 0 )
    {
      v10 = *(_DWORD *)(a1 + 16);
      if ( (v10 & 1) == 0 )
      {
        v11 = *(_QWORD *)(a1 + 208);
        v12 = *(_DWORD *)(v11 + 128);
        if ( (v12 & 0x10000000) == 0 && ((v12 & 0x40000000) == 0 || (v10 & 0x9000000) == 0) )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v11 + 8912));
          v31[0] = *(CLFS_LSN *)(v11 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 8912));
          v30 = TxfActOnAllStreamsForTransaction(
                  (__int64)v36,
                  a1,
                  (*(_DWORD *)(a1 + 16) & 0x400 | 0x2C0u) >> 4,
                  5LL,
                  3,
                  v31);
          NtfsPurgeFileRecordCache((__int64)v36);
          if ( v30 >= 0 && (*(_DWORD *)(a1 + 16) & 0x9000000) == 0 )
            LfsFlushToLsn(*(_QWORD *)(v40 + 224), NtfsLargeMax);
        }
        if ( v30 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 128LL) & 0x40000000) == 0 )
            v30 = TxfDoStdInfoLoggingForExpiredHandles(v36, a1);
          if ( v30 >= 0 )
          {
            v30 = TxfUsnProcessingForFilesOnModifiedListAtEOT((unsigned int)v36);
            if ( v30 >= 0 )
              v30 = TxfWriteTxfUsnLogRecord(a1);
          }
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863893LL, 3218443LL);
          v30 = -1072103403;
        }
      }
    }
    if ( *a3 )
    {
      TxfTransCleanupOnTransEnd((__int64)v36, a1, 1LL, 0, 0);
    }
    else
    {
      if ( v30 < 0 )
        goto LABEL_41;
      if ( *(int *)(*(_QWORD *)(a1 + 208) + 128LL) >= 0 || a2 && (*(_DWORD *)(a1 + 16) & 1) == 0 )
        v13 = 2;
      else
        v13 = 1;
      v14 = v13 | 4;
      if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
        v14 = v13;
      memset(v42, 0, sizeof(v42));
      if ( a2 )
        LOWORD(v42[0]) = 16;
      else
        LOWORD(v42[0]) = 4;
      v42[11] = *(_QWORD *)(a1 + 384);
      v34.Buffer = v42;
      v34.ByteLength = 96;
      TxfTransWriteLogArray(a1, &v34, 1u, v14, (__int64)v36, 0, 0, 0, &v30);
      if ( !a2 )
      {
        if ( v30 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
        }
        goto LABEL_41;
      }
      if ( v30 < 0 )
      {
LABEL_41:
        v33 = a1;
        TxfDereferenceTransaction(&v33, 1);
        v38 &= ~0x10000u;
        LOBYTE(v21) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v36, 0LL, 0, v21, 1);
        return (unsigned int)v30;
      }
      v16 = NtfsIoCallSelf((__int64)v36, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 264LL), v15, 0);
      v18 = (unsigned int)v16;
      if ( v16 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v39 & 0x100000) == 0 )
      {
        LODWORD(rgcbReservation) = v16;
        WPP_SF_sq_guid_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_13eec9d2baa132b30612c41a79a7a840_Traceguids,
          "TxfTransMgrPrepareCommit",
          *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 208) + 672LL,
          rgcbReservation);
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
      if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*a3 )
      {
        v32 = -96LL;
        NtfsPurgeFileRecordCache((__int64)v36);
        v37 |= 0x200u;
        appended = ClfsReserveAndAppendLog(
                     *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
                     0LL,
                     0,
                     0LL,
                     0LL,
                     1u,
                     &v32,
                     0,
                     0LL);
        v37 &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v36, *(_QWORD *)(a1 + 208), appended, 0x311CB7u);
      }
      v19 = TxfWriteUsnRecordsAtCommit(v36, a1, v17, v18);
      v20 = v19;
      if ( v19 < 0 )
      {
        if ( v19 == -1073741801
          || (v24 = (unsigned int)(v19 + 1073741697), (unsigned int)v24 <= 0x22)
          && (v25 = 0x408000001LL, _bittest64(&v25, v24)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v20 == -1072037845
               || v20 == -1073741202
               || v20 == -1073741435
               || v20 == -1073741496
               || (v26 = (unsigned int)(v20 + 1073741667), (unsigned int)v26 <= 0x23)
               && (v27 = 0x800000041LL, _bittest64(&v27, v26))
               || (unsigned int)(v20 + 1073741811) <= 0x15 && (v28 = 2097219, _bittest(&v28, v20 + 1073741811))
               || v20 == -2147483626
               || v20 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v30 = 0;
      TxfTransCleanupOnTransEnd((__int64)v36, a1, 1LL, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_41;
  }
  ExReleaseResourceLite(v6);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3218169LL);
  return 3222863875LL;
}
