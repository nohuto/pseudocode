/*
 * XREFs of TxfTransMgrAbort @ 0x1C01F6A2C
 * Callers:
 *     TxfTryAbortTransaction @ 0x1C0047D0C (TxfTryAbortTransaction.c)
 *     TxfKtmNotification @ 0x1C004DD50 (TxfKtmNotification.c)
 *     TxfRollforwardUndo @ 0x1C013CBC4 (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C00489E4 (WPP_SF_sq_guid_q_guid_.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C004CB58 (ProcessSavepointListForCurrentLogRec.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C004EF58 (WPP_SF_sDq_guid_q_guid_.c)
 *     LfsQueryLastLsn @ 0x1C00EF430 (LfsQueryLastLsn.c)
 *     LfsFlushToLsn @ 0x1C00FB710 (LfsFlushToLsn.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfDereferenceTxfFcb @ 0x1C01CC29C (TxfDereferenceTxfFcb.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01D2FB4 (TxfSetupForDeferredAbortPriv.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01DF5BC (TxfActOnAllStreamsForTransaction.c)
 *     TxfRemoveTransactionFromList @ 0x1C01F2BD0 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01F40F4 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01F4870 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 *     TxfTransFreeze @ 0x1C01F68C0 (TxfTransFreeze.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01FDCE8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 */

__int64 __fastcall TxfTransMgrAbort(__int64 a1, LONGLONG a2)
{
  LONGLONG v4; // r14
  struct _ERESOURCE *v5; // rcx
  __int64 v7; // r15
  ULONG_PTR v8; // r12
  int v9; // eax
  int v10; // eax
  __int64 **v11; // rax
  __int64 *v12; // r12
  __int64 v13; // rcx
  PERESOURCE *v14; // rcx
  int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // r8
  NTSTATUS appended; // eax
  NTSTATUS v19; // edx
  __int64 v20; // r15
  __int64 v21; // r15
  int v22; // r9d
  unsigned __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // eax
  char v27; // [rsp+50h] [rbp-128h]
  int v28; // [rsp+54h] [rbp-124h]
  int v29[2]; // [rsp+58h] [rbp-120h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-118h] BYREF
  CLFS_LSN v31; // [rsp+68h] [rbp-110h] BYREF
  LONGLONG v32; // [rsp+70h] [rbp-108h] BYREF
  LONGLONG rgcbReservation[3]; // [rsp+78h] [rbp-100h] BYREF
  LONGLONG v34; // [rsp+90h] [rbp-E8h] BYREF
  _WORD *v35; // [rsp+98h] [rbp-E0h] BYREF
  int v36; // [rsp+A0h] [rbp-D8h]
  ULONG_PTR v37; // [rsp+A8h] [rbp-D0h]
  _BYTE v38[40]; // [rsp+B8h] [rbp-C0h] BYREF
  _WORD v39[48]; // [rsp+E0h] [rbp-98h] BYREF

  *(_QWORD *)v29 = a1;
  rgcbReservation[2] = a2;
  v27 = 0;
  v28 = 0;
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
      (__int64)&WPP_bdd7c9c9130b3359a1813abde08e8dfe_Traceguids,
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
    v32 = a2;
    TxfDereferenceTransaction(&v32, 1);
    return 0LL;
  }
  ExReleaseResourceLite(v5);
  while ( _InterlockedIncrement((volatile signed __int32 *)(v4 + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v7 = *(_QWORD *)v29;
  if ( !*(_QWORD *)v29 )
  {
    v8 = NtfsInitializeTopLevelIrp((__int64)v38, 1, 1);
    v37 = v8;
    v9 = NtfsInitializeIrpContext(0LL, 1, 0, (void **)v29);
    v28 = v9;
    v7 = *(_QWORD *)v29;
    if ( !*(_QWORD *)v29 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_sDq_guid_q_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          LOWORD(v29[0]) + 18,
          a2 + 256,
          "TxfTransMgrAbort",
          v9,
          a2,
          a2 + 256,
          v4,
          v4 + 672);
      }
      goto LABEL_65;
    }
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v29, v8);
    v27 = 1;
  }
  NtfsSetIrpContextVcb(v7, *(_QWORD *)(v4 + 16));
  *(_DWORD *)(v7 + 8) |= 0x10001u;
  *(_DWORD *)(v7 + 396) |= 0x100000u;
  *(_DWORD *)(v7 + 396) |= 0x80008u;
  v10 = *(_DWORD *)(a2 + 16);
  if ( (v10 & 0x40) == 0 )
    goto LABEL_65;
  if ( (v10 & 8) == 0 )
  {
    while ( 1 )
    {
      v11 = (__int64 **)(a2 + 176);
      if ( *v11 == (__int64 *)v11 )
        break;
      v12 = *v11;
      v13 = **v11;
      if ( (__int64 **)(*v11)[1] != v11 || *(__int64 **)(v13 + 8) != v12 )
        __fastfail(3u);
      *v11 = (__int64 *)v13;
      *(_QWORD *)(v13 + 8) = v11;
      v14 = (PERESOURCE *)v12[4];
      if ( v14 )
        TxfDereferenceTxfFcb(v14, 0);
      ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v12);
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
    *(_DWORD *)(v7 + 396) |= 0x40u;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v31 = *(CLFS_LSN *)(v4 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v15 = TxfActOnAllStreamsForTransaction(v7, a2, 2LL, 11LL, 2, &v31);
  v28 = v15;
  if ( v15 >= 0 )
  {
    TxfTransCleanupTxfWriterInformation(v7, a2, 0);
    appended = TxfUsnProcessingForFilesOnModifiedListAtEOT(v7);
    v19 = appended;
    v28 = appended;
    if ( appended >= 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 8u);
      plsn = *(CLFS_LSN *)(a2 + 48);
      if ( ClfsLsnNull(&plsn) )
      {
        ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
        v20 = *(_QWORD *)v29;
      }
      else
      {
        v20 = *(_QWORD *)v29;
        do
        {
          if ( ClfsLsnNull(&plsn) )
            break;
          NtfsPurgeFileRecordCache(v20);
          v28 = TxfTransDoNextUndo(v20, a2, &plsn);
        }
        while ( v28 >= 0 );
      }
      if ( *(_QWORD *)(a2 + 224) )
      {
        NtfsPurgeFileRecordCache(v20);
        *(_DWORD *)(v20 + 4) |= 0x200u;
        ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
        *(_DWORD *)(v20 + 4) &= ~0x200u;
        *(_QWORD *)(a2 + 224) = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
      }
      if ( v28 < 0 )
        goto LABEL_65;
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x100u);
      if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 40)) )
      {
        v21 = *(_QWORD *)v29;
      }
      else
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v31 = *(CLFS_LSN *)(v4 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v21 = *(_QWORD *)v29;
        v15 = TxfActOnAllStreamsForTransaction(*(__int64 *)v29, a2, 100LL, 0LL, 9, &v31);
        v28 = v15;
        if ( v15 < 0 )
          goto LABEL_31;
        LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v21 + 64) + 224LL));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v21 + 64) + 224LL), NtfsLargeMax);
        *(_DWORD *)(*(_QWORD *)(v21 + 104) + 16LL) = 0;
      }
      memset(v39, 0, sizeof(v39));
      v39[0] = 8;
      v22 = ((unsigned __int8)~*(_BYTE *)(a2 + 16) >> 3) & 4;
      v35 = v39;
      v36 = 96;
      TxfTransWriteLogArray(a2, (unsigned int)&v35, 1, v22 | 2, v21, 0, 0, 0, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x61) != 0x40 )
        goto LABEL_65;
      rgcbReservation[0] = -96LL;
      NtfsPurgeFileRecordCache(v21);
      *(_DWORD *)(v21 + 4) |= 0x200u;
      appended = ClfsReserveAndAppendLog(*(PVOID *)(v4 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
      v19 = appended;
      *(_DWORD *)(v21 + 4) &= ~0x200u;
      if ( !appended )
        goto LABEL_65;
    }
    if ( appended != -1073741801 )
    {
      v23 = (unsigned int)(appended + 1073741697);
      if ( (unsigned int)v23 > 0x22 || (v24 = 0x408000001LL, !_bittest64(&v24, v23)) )
      {
        if ( v19 == -1072037845
          || v19 == -1073741202
          || v19 == -1073741435
          || v19 == -1073741496
          || (unsigned int)(v19 + 1073741667) <= 0x23 && (v25 = 0x800000041LL, _bittest64(&v25, v19 + 1073741667))
          || (unsigned int)(v19 + 1073741811) <= 0x15 && (v26 = 2097219, _bittest(&v26, v19 + 1073741811))
          || v19 == -2147483626
          || v19 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_65;
      }
    }
    goto LABEL_64;
  }
LABEL_31:
  if ( v15 == -1073741801 || (v16 = v15 + 1073741697, v16 <= 0x22) && (v17 = 0x408000001LL, _bittest64(&v17, (int)v16)) )
LABEL_64:
    ++*((_DWORD *)TxfData + 3);
LABEL_65:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 72LL), 0, 0);
  if ( v28 < 0 )
  {
    TxfSetupForDeferredAbortPriv(a2, v28, "TxfTransMgrAbort", "txftrans.c", 8153);
  }
  else
  {
    TxfTransCleanupOnTransEnd(*(__int64 *)v29, a2, 0, 0, 0);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFE);
    TxfRemoveTransactionFromList(a2);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a2 + 208) + 248LL));
  }
  v34 = a2;
  TxfDereferenceTransaction(&v34, 1);
  if ( v27 )
    *(_DWORD *)(*(_QWORD *)v29 + 8LL) &= ~0x10000u;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v29, 0LL, 0, 1u, 1);
  return (unsigned int)v28;
}
