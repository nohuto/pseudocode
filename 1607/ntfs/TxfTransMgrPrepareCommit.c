/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C01F719C
 * Callers:
 *     TxfKtmNotification @ 0x1C004DD50 (TxfKtmNotification.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C00482B8 (TxfWriteTxfUsnLogRecord.c)
 *     WPP_SF_sq_guid_D @ 0x1C0048700 (WPP_SF_sq_guid_D.c)
 *     NtfsIoCallSelf @ 0x1C004F970 (NtfsIoCallSelf.c)
 *     LfsFlushToLsn @ 0x1C00FB710 (LfsFlushToLsn.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01DF5BC (TxfActOnAllStreamsForTransaction.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01E93B0 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRemoveTransactionFromList @ 0x1C01F2BD0 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01F40F4 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransFreeze @ 0x1C01F68C0 (TxfTransFreeze.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01FDCE8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01FDEF0 (TxfWriteUsnRecordsAtCommit.c)
 */

__int64 __fastcall TxfTransMgrPrepareCommit(__int64 a1, int a2, bool *a3)
{
  struct _ERESOURCE *v6; // rcx
  ULONG_PTR v8; // rax
  int v9; // ecx
  char v10; // al
  int v11; // ecx
  __int64 v12; // rbx
  int v13; // eax
  int v14; // ebx
  __int64 v15; // r8
  int v16; // r9d
  NTSTATUS appended; // eax
  int v18; // eax
  int v19; // edx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  PLONGLONG rgcbReservation; // [rsp+30h] [rbp-368h]
  int v26; // [rsp+50h] [rbp-348h] BYREF
  CLFS_LSN v27[3]; // [rsp+58h] [rbp-340h] BYREF
  LONGLONG v28; // [rsp+70h] [rbp-328h] BYREF
  __int64 v29; // [rsp+78h] [rbp-320h] BYREF
  _QWORD *v30; // [rsp+80h] [rbp-318h] BYREF
  int v31; // [rsp+88h] [rbp-310h]
  _BYTE v32[40]; // [rsp+98h] [rbp-300h] BYREF
  int v33; // [rsp+C0h] [rbp-2D8h] BYREF
  int v34; // [rsp+C4h] [rbp-2D4h]
  int v35; // [rsp+C8h] [rbp-2D0h]
  int v36; // [rsp+CCh] [rbp-2CCh]
  __int64 v37; // [rsp+100h] [rbp-298h]
  int v38; // [rsp+24Ch] [rbp-14Ch]
  _QWORD v39[12]; // [rsp+2F0h] [rbp-A8h] BYREF

  v27[1].ullOffset = a1;
  v27[2].ullOffset = (ULONGLONG)a3;
  memset(v32, 0, sizeof(v32));
  v26 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v6);
    NtfsInitializeLocalIrpContext(0LL, (__int64)&v33);
    NtfsSetIrpContextVcb((__int64)&v33, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v8 = NtfsInitializeTopLevelIrp((__int64)v32, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)&v33, v8);
    v35 |= 0x10001u;
    v9 = v38 | 0x100000;
    v38 |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      v38 = v9 | 0x40;
    TxfTransFreeze(a1, 1);
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000u);
    v10 = ~*(_BYTE *)(a1 + 16);
    *a3 = (v10 & 0x40) != 0;
    if ( !a2
      && (v10 & 0x40) == 0
      && (*(_DWORD *)(a1 + 16) & 4) != 0
      && *(_QWORD *)(a1 + 232)
      && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190012, 3218255LL);
      v26 = -1072103406;
    }
    if ( *a3 )
    {
      a2 = 1;
    }
    else if ( v26 >= 0 )
    {
      v11 = *(_DWORD *)(a1 + 16);
      if ( (v11 & 1) == 0 )
      {
        v12 = *(_QWORD *)(a1 + 208);
        v13 = *(_DWORD *)(v12 + 128);
        if ( (v13 & 0x10000000) == 0 && ((v11 & 0x9000000) == 0 || (v13 & 0x40000000) == 0) )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
          v27[0] = *(CLFS_LSN *)(v12 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
          v26 = TxfActOnAllStreamsForTransaction(
                  (__int64)&v33,
                  a1,
                  (*(_DWORD *)(a1 + 16) >> 4) & 0x40 | 0x2Cu,
                  5LL,
                  3,
                  v27);
          NtfsPurgeFileRecordCache((__int64)&v33);
          if ( v26 >= 0 && (*(_DWORD *)(a1 + 16) & 0x9000000) == 0 )
            LfsFlushToLsn(*(_QWORD *)(v37 + 224), NtfsLargeMax);
        }
        if ( v26 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 128LL) & 0x40000000) == 0 )
            v26 = TxfDoStdInfoLoggingForExpiredHandles((__int64)&v33, a1);
          if ( v26 >= 0 )
          {
            v26 = TxfUsnProcessingForFilesOnModifiedListAtEOT((int)&v33);
            if ( v26 >= 0 )
              v26 = TxfWriteTxfUsnLogRecord(a1, 0);
          }
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 3218444LL);
          v26 = -1072103403;
        }
      }
    }
    if ( *a3 )
    {
      TxfTransCleanupOnTransEnd((__int64)&v33, a1, 1, 0, 0);
    }
    else
    {
      if ( v26 < 0 )
        goto LABEL_80;
      if ( *(int *)(*(_QWORD *)(a1 + 208) + 128LL) >= 0 || a2 && (*(_DWORD *)(a1 + 16) & 1) == 0 )
        v14 = 2;
      else
        v14 = 1;
      if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
        v14 |= 4u;
      memset(v39, 0, sizeof(v39));
      if ( a2 )
        LOWORD(v39[0]) = 16;
      else
        LOWORD(v39[0]) = 4;
      v39[11] = *(_QWORD *)(a1 + 384);
      v30 = v39;
      v31 = 96;
      TxfTransWriteLogArray(a1, (unsigned int)&v30, 1, v14, (__int64)&v33, 0, 0, 0, (__int64)&v26);
      if ( !a2 )
      {
        if ( v26 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
        }
        goto LABEL_80;
      }
      if ( v26 < 0 )
      {
LABEL_80:
        v29 = a1;
        TxfDereferenceTransaction(&v29, 1);
        v35 &= ~0x10000u;
        NtfsExtendedCompleteRequestInternal((__int64)&v33, 0LL, 0, 1u, 1);
        return (unsigned int)v26;
      }
      v16 = NtfsIoCallSelf((__int64)&v33, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 264LL), v15, 0);
      if ( v16 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v36 & 0x100000) == 0 )
      {
        LODWORD(rgcbReservation) = v16;
        WPP_SF_sq_guid_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_bdd7c9c9130b3359a1813abde08e8dfe_Traceguids,
          "TxfTransMgrPrepareCommit",
          *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 208) + 672LL,
          rgcbReservation);
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
      if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*a3 )
      {
        v28 = -96LL;
        NtfsPurgeFileRecordCache((__int64)&v33);
        v34 |= 0x200u;
        appended = ClfsReserveAndAppendLog(
                     *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
                     0LL,
                     0,
                     0LL,
                     0LL,
                     1u,
                     &v28,
                     0,
                     0LL);
        v34 &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)&v33, *(_QWORD *)(a1 + 208), appended, 0x311CB8u);
      }
      v18 = TxfWriteUsnRecordsAtCommit((unsigned int)&v33);
      v19 = v18;
      if ( v18 < 0 )
      {
        if ( v18 == -1073741801
          || (v20 = (unsigned int)(v18 + 1073741697), (unsigned int)v20 <= 0x22)
          && (v21 = 0x408000001LL, _bittest64(&v21, v20)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v19 == -1072037845
               || v19 == -1073741202
               || v19 == -1073741435
               || v19 == -1073741496
               || (v22 = (unsigned int)(v19 + 1073741667), (unsigned int)v22 <= 0x23)
               && (v23 = 0x800000041LL, _bittest64(&v23, v22))
               || (unsigned int)(v19 + 1073741811) <= 0x15 && (v24 = 2097219, _bittest(&v24, v19 + 1073741811))
               || v19 == -2147483626
               || v19 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v26 = 0;
      TxfTransCleanupOnTransEnd((__int64)&v33, a1, 1, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_80;
  }
  ExReleaseResourceLite(v6);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 3218170LL);
  return 3222863875LL;
}
