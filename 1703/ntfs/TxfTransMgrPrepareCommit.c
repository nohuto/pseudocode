/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C014BF58
 * Callers:
 *     TxfKtmNotification @ 0x1C00279A0 (TxfKtmNotification.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsIoCallSelf @ 0x1C00284D0 (NtfsIoCallSelf.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C0028620 (TxfWriteTxfUsnLogRecord.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     WPP_SF_sq_guid_D @ 0x1C0049F54 (WPP_SF_sq_guid_D.c)
 *     LfsFlushToLsn @ 0x1C00AF740 (LfsFlushToLsn.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C014BD70 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransFreeze @ 0x1C014C43C (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C014C530 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C014C82C (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C014CE10 (TxfActOnAllStreamsForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C014E964 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01F9F10 (TxfDoStdInfoLoggingForExpiredHandles.c)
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
  __int64 v13; // r8
  int v14; // r9d
  int v15; // eax
  int v16; // edx
  __int64 v17; // r9
  NTSTATUS appended; // eax
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  int v25; // [rsp+50h] [rbp-348h] BYREF
  CLFS_LSN v26[3]; // [rsp+58h] [rbp-340h] BYREF
  LONGLONG rgcbReservation; // [rsp+70h] [rbp-328h] BYREF
  __int64 v28; // [rsp+78h] [rbp-320h] BYREF
  _QWORD *v29; // [rsp+80h] [rbp-318h] BYREF
  int v30; // [rsp+88h] [rbp-310h]
  _BYTE v31[40]; // [rsp+98h] [rbp-300h] BYREF
  _WORD v32[2]; // [rsp+C0h] [rbp-2D8h] BYREF
  int v33; // [rsp+C4h] [rbp-2D4h]
  int v34; // [rsp+C8h] [rbp-2D0h]
  int v35; // [rsp+CCh] [rbp-2CCh]
  __int64 v36; // [rsp+100h] [rbp-298h]
  int v37; // [rsp+24Ch] [rbp-14Ch]
  _QWORD v38[12]; // [rsp+2F0h] [rbp-A8h] BYREF

  v26[1].ullOffset = a1;
  v26[2].ullOffset = (ULONGLONG)a3;
  memset(v31, 0, sizeof(v31));
  v25 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v6);
    NtfsInitializeLocalIrpContext(0LL, v32);
    NtfsSetIrpContextVcb((__int64)v32, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v7 = NtfsInitializeTopLevelIrp((__int64)v31, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)v32, v7);
    v34 |= 0x10001u;
    v8 = v37 | 0x100000;
    v37 |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      v37 = v8 | 0x40;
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190012, 3218254LL);
      v25 = -1072103406;
    }
    if ( *a3 )
    {
      a2 = 1;
    }
    else if ( v25 >= 0 )
    {
      v10 = *(_DWORD *)(a1 + 16);
      if ( (v10 & 1) == 0 )
      {
        v11 = *(_QWORD *)(a1 + 208);
        v12 = *(_DWORD *)(v11 + 128);
        if ( (v12 & 0x10000000) == 0 && ((v10 & 0x9000000) == 0 || (v12 & 0x40000000) == 0) )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v11 + 8912));
          v26[0] = *(CLFS_LSN *)(v11 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 8912));
          v25 = TxfActOnAllStreamsForTransaction((unsigned int)v32, 3, v26);
          NtfsPurgeFileRecordCache((__int64)v32);
          if ( v25 >= 0 && (*(_DWORD *)(a1 + 16) & 0x9000000) == 0 )
            LfsFlushToLsn(*(_QWORD *)(v36 + 224), NtfsLargeMax);
        }
        if ( v25 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 128LL) & 0x40000000) == 0 )
            v25 = TxfDoStdInfoLoggingForExpiredHandles(v32, a1);
          if ( v25 >= 0 )
          {
            v25 = TxfUsnProcessingForFilesOnModifiedListAtEOT((__int64)v32, a1, 1);
            if ( v25 >= 0 )
              v25 = TxfWriteTxfUsnLogRecord(a1);
          }
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 3218443LL);
          v25 = -1072103403;
        }
      }
    }
    if ( *a3 )
    {
      TxfTransCleanupOnTransEnd((unsigned int)v32, a1, 1, 0, 0);
    }
    else
    {
      if ( v25 < 0 )
      {
LABEL_33:
        v28 = a1;
        TxfDereferenceTransaction(&v28, 1);
        v34 &= ~0x10000u;
        LOBYTE(v17) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v32, 0LL, 0, v17, 1);
        return (unsigned int)v25;
      }
      memset(v38, 0, sizeof(v38));
      if ( a2 )
        LOWORD(v38[0]) = 16;
      else
        LOWORD(v38[0]) = 4;
      v38[11] = *(_QWORD *)(a1 + 384);
      v29 = v38;
      v30 = 96;
      TxfTransWriteLogArray(a1, &v29, 1LL);
      if ( !a2 )
      {
        KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
        _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
        goto LABEL_33;
      }
      v14 = NtfsIoCallSelf((__int64)v32, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 264LL), v13, 0);
      if ( v14 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v35 & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_881379cd816f378ba0a6bb970f46524f_Traceguids,
          "TxfTransMgrPrepareCommit",
          *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 208) + 672LL,
          v14,
          0,
          &v25);
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
      if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*a3 )
      {
        rgcbReservation = -96LL;
        NtfsPurgeFileRecordCache((__int64)v32);
        v33 |= 0x200u;
        appended = ClfsReserveAndAppendLog(
                     *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
                     0LL,
                     0,
                     0LL,
                     0LL,
                     1u,
                     &rgcbReservation,
                     0,
                     0LL);
        v33 &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v32, *(_QWORD *)(a1 + 208), appended, 0x311CB7u);
      }
      v15 = TxfWriteUsnRecordsAtCommit((unsigned int)v32);
      v16 = v15;
      if ( v15 < 0 )
      {
        if ( v15 == -1073741801
          || (v20 = (unsigned int)(v15 + 1073741697), (unsigned int)v20 <= 0x22)
          && (v21 = 0x408000001LL, _bittest64(&v21, v20)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v16 == -1072037845
               || v16 == -1073741202
               || v16 == -1073741435
               || v16 == -1073741496
               || (v22 = (unsigned int)(v16 + 1073741667), (unsigned int)v22 <= 0x23)
               && (v23 = 0x800000041LL, _bittest64(&v23, v22))
               || (unsigned int)(v16 + 1073741811) <= 0x15 && (v24 = 2097219, _bittest(&v24, v16 + 1073741811))
               || v16 == -2147483626
               || v16 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v25 = 0;
      TxfTransCleanupOnTransEnd((unsigned int)v32, a1, 1, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_33;
  }
  ExReleaseResourceLite(v6);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 3218169LL);
  return 3222863875LL;
}
