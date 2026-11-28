/*
 * XREFs of TxfTransMgrAbort @ 0x1C01E4DA8
 * Callers:
 *     TxfKtmNotification @ 0x1C00259E0 (TxfKtmNotification.c)
 *     TxfTryAbortTransaction @ 0x1C0045E4C (TxfTryAbortTransaction.c)
 *     TxfRollforwardUndo @ 0x1C012D548 (TxfRollforwardUndo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C0046938 (WPP_SF_sq_guid_q_guid_.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C004A7C4 (ProcessSavepointListForCurrentLogRec.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C004BE50 (WPP_SF_sDq_guid_q_guid_.c)
 *     LfsFlushToLsn @ 0x1C00A2EC0 (LfsFlushToLsn.c)
 *     LfsQueryLastLsn @ 0x1C00ABB64 (LfsQueryLastLsn.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C013352C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransFreeze @ 0x1C0133BEC (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C0133CDC (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0133FC8 (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01345F8 (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0135A98 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01CC210 (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrAbort(__int64 a1, __int64 a2)
{
  CLFS_LSN v4; // r14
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
  unsigned __int64 v16; // rax
  __int64 v17; // r8
  int appended; // eax
  int v19; // edx
  __int64 v20; // r15
  __int64 v21; // r15
  int v22; // r9d
  unsigned __int64 v23; // rax
  __int64 v24; // r8
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // r9
  char v29; // [rsp+50h] [rbp-128h]
  int v30; // [rsp+54h] [rbp-124h]
  int v31[2]; // [rsp+58h] [rbp-120h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-118h] BYREF
  CLFS_LSN v33[3]; // [rsp+68h] [rbp-110h] BYREF
  __int64 v34; // [rsp+80h] [rbp-F8h] BYREF
  LONGLONG rgcbReservation; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v36; // [rsp+90h] [rbp-E8h] BYREF
  _WORD *v37; // [rsp+98h] [rbp-E0h] BYREF
  int v38; // [rsp+A0h] [rbp-D8h]
  ULONG_PTR v39; // [rsp+A8h] [rbp-D0h]
  _BYTE v40[40]; // [rsp+B8h] [rbp-C0h] BYREF
  _WORD v41[48]; // [rsp+E0h] [rbp-98h] BYREF

  *(_QWORD *)v31 = a1;
  v33[2].ullOffset = a2;
  v29 = 0;
  v30 = 0;
  v4 = *(CLFS_LSN *)(a2 + 208);
  v33[1] = v4;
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
      (__int64)&WPP_9b05130a22aeec6d66a096aed794c9b8_Traceguids,
      "TxfTransMgrAbort",
      v4.offset.idxRecord,
      v4.ullOffset + 672,
      a2,
      a2 + 256);
  }
  v5 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 24) + 80LL);
  if ( (*(_DWORD *)(a2 + 16) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(v5);
    v34 = a2;
    TxfDereferenceTransaction(&v34, 1);
    return 0LL;
  }
  ExReleaseResourceLite(v5);
  while ( _InterlockedIncrement((volatile signed __int32 *)(v4.ullOffset + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4.ullOffset + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4.ullOffset + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v7 = *(_QWORD *)v31;
  if ( !*(_QWORD *)v31 )
  {
    v8 = NtfsInitializeTopLevelIrp((__int64)v40, 1, 1);
    v39 = v8;
    v9 = NtfsInitializeIrpContext(0LL, 1, 0, (void **)v31);
    v30 = v9;
    v7 = *(_QWORD *)v31;
    if ( !*(_QWORD *)v31 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_sDq_guid_q_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          LOWORD(v31[0]) + 18,
          a2 + 256,
          "TxfTransMgrAbort",
          v9,
          a2,
          a2 + 256,
          v4.offset.idxRecord,
          v4.ullOffset + 672);
      }
      goto LABEL_65;
    }
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v31, v8);
    v29 = 1;
  }
  NtfsSetIrpContextVcb(v7, *(_QWORD *)(v4.ullOffset + 16));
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
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, v12);
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
    *(_DWORD *)(v7 + 396) |= 0x40u;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v4.ullOffset + 8912));
  v33[0] = *(CLFS_LSN *)(v4.ullOffset + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v4.ullOffset + 8912));
  v15 = TxfActOnAllStreamsForTransaction(v7, a2, 2LL, 11LL, 2, v33);
  v30 = v15;
  if ( v15 >= 0 )
  {
    TxfTransCleanupTxfWriterInformation(v7, a2, 0);
    appended = TxfUsnProcessingForFilesOnModifiedListAtEOT(v7, a2, 0);
    v19 = appended;
    v30 = appended;
    if ( appended >= 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 8u);
      plsn = *(CLFS_LSN *)(a2 + 48);
      if ( ClfsLsnNull(&plsn) )
      {
        ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
        v20 = *(_QWORD *)v31;
      }
      else
      {
        v20 = *(_QWORD *)v31;
        do
        {
          if ( ClfsLsnNull(&plsn) )
            break;
          NtfsPurgeFileRecordCache(v20);
          v30 = TxfTransDoNextUndo(v20, a2, &plsn);
        }
        while ( v30 >= 0 );
      }
      if ( *(_QWORD *)(a2 + 224) )
      {
        NtfsPurgeFileRecordCache(v20);
        *(_DWORD *)(v20 + 4) |= 0x200u;
        ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
        *(_DWORD *)(v20 + 4) &= ~0x200u;
        *(_QWORD *)(a2 + 224) = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(v4.ullOffset + 528));
      }
      if ( v30 < 0 )
        goto LABEL_65;
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x100u);
      if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 40)) )
      {
        v21 = *(_QWORD *)v31;
      }
      else
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v4.ullOffset + 8912));
        v33[0] = *(CLFS_LSN *)(v4.ullOffset + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v4.ullOffset + 8912));
        v21 = *(_QWORD *)v31;
        v15 = TxfActOnAllStreamsForTransaction(*(__int64 *)v31, a2, 100LL, 0LL, 9, v33);
        v30 = v15;
        if ( v15 < 0 )
          goto LABEL_31;
        LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v21 + 64) + 216LL));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v21 + 64) + 216LL), NtfsLargeMax);
        *(_DWORD *)(*(_QWORD *)(v21 + 104) + 16LL) = 0;
      }
      memset(v41, 0, sizeof(v41));
      v41[0] = 8;
      v22 = ((unsigned __int8)~*(_BYTE *)(a2 + 16) >> 3) & 4;
      v37 = v41;
      v38 = 96;
      TxfTransWriteLogArray(a2, (__int64)&v37, 1u, v22 | 2, v21, 0, 0, 0, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x61) != 0x40 )
        goto LABEL_65;
      rgcbReservation = -96LL;
      NtfsPurgeFileRecordCache(v21);
      *(_DWORD *)(v21 + 4) |= 0x200u;
      appended = ClfsReserveAndAppendLog(*(PVOID *)(v4.ullOffset + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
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
          || (v25 = (unsigned int)(v19 + 1073741667), (unsigned int)v25 <= 0x23)
          && (v26 = 0x800000041LL, _bittest64(&v26, v25))
          || (unsigned int)(v19 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v19 + 1073741811))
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
  if ( v15 == -1073741801
    || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
    && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
  {
LABEL_64:
    ++*((_DWORD *)TxfData + 3);
  }
LABEL_65:
  _InterlockedDecrement((volatile signed __int32 *)(v4.ullOffset + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4.ullOffset + 24) + 72LL), 0, 0);
  if ( v30 < 0 )
  {
    TxfSetupForDeferredAbortPriv(a2, v30, "TxfTransMgrAbort", "txftrans.c", 8168);
  }
  else
  {
    TxfTransCleanupOnTransEnd(*(__int64 *)v31, a2, 0LL, 0, 0);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFE);
    TxfRemoveTransactionFromList(a2);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a2 + 208) + 248LL));
  }
  v36 = a2;
  TxfDereferenceTransaction(&v36, 1);
  if ( v29 )
    *(_DWORD *)(*(_QWORD *)v31 + 8LL) &= ~0x10000u;
  LOBYTE(v28) = 1;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v31, 0LL, 0, v28, 1);
  return (unsigned int)v30;
}
