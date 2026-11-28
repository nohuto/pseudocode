/*
 * XREFs of TxfTransMgrAbort @ 0x1C02147AC
 * Callers:
 *     TxfKtmNotification @ 0x1C002C240 (TxfKtmNotification.c)
 *     TxfTryAbortTransaction @ 0x1C004CAE4 (TxfTryAbortTransaction.c)
 *     TxfRollforwardUndo @ 0x1C01442DC (TxfRollforwardUndo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C004D564 (WPP_SF_sq_guid_q_guid_.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C00517A0 (ProcessSavepointListForCurrentLogRec.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C0052EE8 (WPP_SF_sDq_guid_q_guid_.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     LfsQueryLastLsn @ 0x1C0103ED0 (LfsQueryLastLsn.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C0142240 (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0142334 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0142940 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfRemoveTransactionFromList @ 0x1C0142E78 (TxfRemoveTransactionFromList.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01551E4 (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0166E64 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfDereferenceTxfFcb @ 0x1C0168BDC (TxfDereferenceTxfFcb.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01FA8F4 (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrAbort(__int64 a1, LONGLONG a2)
{
  LONGLONG v4; // r15
  struct _ERESOURCE *v5; // rcx
  volatile signed __int32 *v7; // r13
  __int64 v8; // r14
  ULONG_PTR v9; // r12
  int v10; // eax
  int v11; // eax
  __int64 **v12; // rax
  __int64 *v13; // r12
  __int64 v14; // rcx
  PERESOURCE *v15; // rcx
  int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // r8
  int appended; // eax
  int v20; // edx
  __int64 v21; // r14
  __int64 v22; // r14
  unsigned __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // r9
  char v28; // [rsp+50h] [rbp-138h]
  int v29; // [rsp+54h] [rbp-134h]
  int v30[2]; // [rsp+58h] [rbp-130h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-128h] BYREF
  CLFS_LSN v32; // [rsp+68h] [rbp-120h] BYREF
  LONGLONG v33; // [rsp+70h] [rbp-118h] BYREF
  LONGLONG rgcbReservation[4]; // [rsp+78h] [rbp-110h] BYREF
  LONGLONG v35; // [rsp+98h] [rbp-F0h] BYREF
  CLFS_WRITE_ENTRY v36; // [rsp+A0h] [rbp-E8h] BYREF
  ULONG_PTR v37; // [rsp+B0h] [rbp-D8h]
  _BYTE v38[48]; // [rsp+C0h] [rbp-C8h] BYREF
  _WORD v39[48]; // [rsp+F0h] [rbp-98h] BYREF

  *(_QWORD *)v30 = a1;
  rgcbReservation[3] = a2;
  v28 = 0;
  v29 = 0;
  v4 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v4;
  TxfTransFreeze(a2, 1);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_q_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_13eec9d2baa132b30612c41a79a7a840_Traceguids,
      "TxfTransMgrAbort",
      v4,
      v4 + 672,
      a2,
      a2 + 256);
  }
  v5 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 24) + 80LL);
  if ( (*(_DWORD *)(a2 + 16) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(v5);
    v33 = a2;
    TxfDereferenceTransaction(&v33, 1);
    return 0LL;
  }
  ExReleaseResourceLite(v5);
  v7 = (volatile signed __int32 *)(v4 + 232);
  rgcbReservation[2] = v4 + 232;
  while ( _InterlockedIncrement(v7) > 10 )
  {
    _InterlockedDecrement(v7);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v8 = *(_QWORD *)v30;
  if ( !*(_QWORD *)v30 )
  {
    v9 = NtfsInitializeTopLevelIrp((__int64)v38, 1, 1);
    v37 = v9;
    v10 = NtfsInitializeIrpContext(0LL, 1, 0, (void **)v30);
    v29 = v10;
    v8 = *(_QWORD *)v30;
    if ( !*(_QWORD *)v30 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_sDq_guid_q_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          LOWORD(v30[0]) + 18,
          a2 + 256,
          "TxfTransMgrAbort",
          v10,
          a2,
          a2 + 256,
          v4,
          v4 + 672);
      }
      goto LABEL_65;
    }
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v30, v9);
    v28 = 1;
  }
  NtfsSetIrpContextVcb(v8, *(_QWORD *)(v4 + 16));
  *(_DWORD *)(v8 + 8) |= 0x10001u;
  *(_DWORD *)(v8 + 396) |= 0x100000u;
  *(_DWORD *)(v8 + 396) |= 0x80008u;
  v11 = *(_DWORD *)(a2 + 16);
  if ( (v11 & 0x40) == 0 )
    goto LABEL_65;
  if ( (v11 & 8) == 0 )
  {
    while ( 1 )
    {
      v12 = (__int64 **)(a2 + 176);
      if ( *v12 == (__int64 *)v12 )
        break;
      v13 = *v12;
      v14 = **v12;
      if ( (__int64 **)(*v12)[1] != v12 || *(__int64 **)(v14 + 8) != v13 )
        __fastfail(3u);
      *v12 = (__int64 *)v14;
      *(_QWORD *)(v14 + 8) = v12;
      v15 = (PERESOURCE *)v13[4];
      if ( v15 )
        TxfDereferenceTxfFcb(v15, 0);
      ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v13);
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
    *(_DWORD *)(v8 + 396) |= 0x40u;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v32 = *(CLFS_LSN *)(v4 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v16 = TxfActOnAllStreamsForTransaction(v8, a2, 2LL, 11LL, 2, &v32);
  v29 = v16;
  if ( v16 >= 0 )
  {
    TxfTransCleanupTxfWriterInformation(v8, a2, 0);
    appended = TxfUsnProcessingForFilesOnModifiedListAtEOT(v8, a2, 0);
    v20 = appended;
    v29 = appended;
    if ( appended >= 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 8u);
      plsn = *(CLFS_LSN *)(a2 + 48);
      if ( ClfsLsnNull(&plsn) )
      {
        ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
        v21 = *(_QWORD *)v30;
      }
      else
      {
        v21 = *(_QWORD *)v30;
        do
        {
          if ( ClfsLsnNull(&plsn) )
            break;
          NtfsPurgeFileRecordCache(v21);
          v29 = TxfTransDoNextUndo(v21, a2, &plsn);
        }
        while ( v29 >= 0 );
      }
      if ( *(_QWORD *)(a2 + 224) )
      {
        NtfsPurgeFileRecordCache(v21);
        *(_DWORD *)(v21 + 4) |= 0x200u;
        ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
        *(_DWORD *)(v21 + 4) &= ~0x200u;
        *(_QWORD *)(a2 + 224) = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
      }
      if ( v29 < 0 )
        goto LABEL_65;
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x100u);
      if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 40)) )
      {
        v22 = *(_QWORD *)v30;
      }
      else
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v32 = *(CLFS_LSN *)(v4 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v22 = *(_QWORD *)v30;
        v16 = TxfActOnAllStreamsForTransaction(*(__int64 *)v30, a2, 100LL, 0LL, 9, &v32);
        v29 = v16;
        if ( v16 < 0 )
          goto LABEL_31;
        LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v22 + 64) + 224LL));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v22 + 64) + 224LL), NtfsLargeMax);
        *(_DWORD *)(*(_QWORD *)(v22 + 104) + 16LL) = 0;
      }
      memset(v39, 0, sizeof(v39));
      v39[0] = 8;
      v36.Buffer = v39;
      v36.ByteLength = 96;
      TxfTransWriteLogArray(a2, &v36, 1u, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4 | 2, v22, 0, 0, 0, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x61) != 0x40 )
        goto LABEL_65;
      rgcbReservation[0] = -96LL;
      NtfsPurgeFileRecordCache(v22);
      *(_DWORD *)(v22 + 4) |= 0x200u;
      appended = ClfsReserveAndAppendLog(*(PVOID *)(v4 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
      v20 = appended;
      *(_DWORD *)(v22 + 4) &= ~0x200u;
      if ( !appended )
        goto LABEL_65;
    }
    if ( v20 != -1073741801 )
    {
      v23 = (unsigned int)(appended + 1073741697);
      if ( (unsigned int)v23 > 0x22 || (v24 = 0x408000001LL, !_bittest64(&v24, v23)) )
      {
        if ( v20 == -1072037845
          || v20 == -1073741202
          || v20 == -1073741435
          || v20 == -1073741496
          || (unsigned int)(v20 + 1073741667) <= 0x23 && (v25 = 0x800000041LL, _bittest64(&v25, v20 + 1073741667))
          || (unsigned int)(v20 + 1073741811) <= 0x15 && (v26 = 2097219, _bittest(&v26, v20 + 1073741811))
          || v20 == -2147483626
          || v20 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_65;
      }
    }
    goto LABEL_64;
  }
LABEL_31:
  if ( v16 == -1073741801 || (v17 = v16 + 1073741697, v17 <= 0x22) && (v18 = 0x408000001LL, _bittest64(&v18, (int)v17)) )
LABEL_64:
    ++*((_DWORD *)TxfData + 3);
LABEL_65:
  _InterlockedDecrement(v7);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 72LL), 0, 0);
  if ( v29 < 0 )
  {
    TxfSetupForDeferredAbortPriv(a2, v29, "TxfTransMgrAbort", "txftrans.c", 8152);
  }
  else
  {
    TxfTransCleanupOnTransEnd(*(__int64 *)v30, a2, 0LL, 0, 0);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFE);
    TxfRemoveTransactionFromList(a2);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a2 + 208) + 248LL));
  }
  v35 = a2;
  TxfDereferenceTransaction(&v35, 1);
  if ( v28 )
    *(_DWORD *)(*(_QWORD *)v30 + 8LL) &= ~0x10000u;
  LOBYTE(v27) = 1;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v30, 0LL, 0, v27, 1);
  return (unsigned int)v29;
}
