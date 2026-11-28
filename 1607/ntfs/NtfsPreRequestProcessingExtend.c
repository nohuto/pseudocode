/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x1C000D5C0
 * Callers:
 *     NtfsFsdRead @ 0x1C0009910 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00114C0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00A86D0 (NtfsFsdSetInformation.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B3A80 (NtfsFsdDirectoryControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00C5890 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdFileSystemControl @ 0x1C00C67A0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdCleanup @ 0x1C00C7230 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00C75A0 (NtfsFsdClose.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCreate @ 0x1C00C9A20 (NtfsFsdCreate.c)
 *     NtfsFsdDeviceControl @ 0x1C00FD2E0 (NtfsFsdDeviceControl.c)
 *     NtfsFspCloseInternal @ 0x1C010A3CC (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C0112A60 (NtfsFsdFlushBuffers.c)
 *     NtfsSpecialDispatch @ 0x1C011EA60 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0127CA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C0141EB0 (NtfsFsdPnp.c)
 *     NtfsCreateUsnJournal @ 0x1C0194650 (NtfsCreateUsnJournal.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C4438 (TxfShutdownVolumeNoRaise.c)
 *     TxfActOnFile @ 0x1C01DF668 (TxfActOnFile.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetTransactionRequest @ 0x1C003E950 (TxfGetTransactionRequest.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C00408BC (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfSurpriseShutdownVolume @ 0x1C004794C (TxfSurpriseShutdownVolume.c)
 *     TxfTryAbortTransaction @ 0x1C0047D0C (TxfTryAbortTransaction.c)
 *     NtfsLogEvent @ 0x1C004FB24 (NtfsLogEvent.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C012CC90 (TxfTransMgrSearchAddTrans.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C013EC70 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0147B78 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C018B408 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     NtfsPerformVerify @ 0x1C0201608 (NtfsPerformVerify.c)
 */

__int64 __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  int TransactionRequest; // esi
  __int64 result; // rax
  _QWORD *v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // r15
  unsigned int *v9; // r14
  unsigned int v10; // r8d
  unsigned int v11; // eax
  unsigned int v12; // eax
  void *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int32 v16; // eax
  int v17; // edi
  void *v18; // rcx
  volatile signed __int32 *v19; // rdi
  __int64 v20; // r12
  char v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rcx
  char v25; // r12
  __int64 v26; // r13
  char v27; // di
  __int64 v28; // r9
  _QWORD *v29; // r15
  __int64 v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // rdx
  unsigned __int32 v34; // eax
  struct _KEVENT *PoolWithTag; // r14
  __int64 v36; // r8
  __int64 v37; // r13
  _QWORD *NextChildScb; // rdi
  __int64 v39; // r9
  _QWORD *v40; // r14
  int v41; // eax
  ULONG v42; // r8d
  unsigned __int32 v43; // eax
  _QWORD *v44; // r15
  __int64 v45; // rcx
  _QWORD *v46; // rax
  _QWORD *v47; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-B0h]
  unsigned __int8 v50; // [rsp+40h] [rbp-98h]
  unsigned __int32 Status; // [rsp+44h] [rbp-94h]
  ULONG Flags; // [rsp+50h] [rbp-88h]
  struct _KEVENT *Event; // [rsp+58h] [rbp-80h]
  __int64 v54; // [rsp+60h] [rbp-78h]
  PVOID Object; // [rsp+68h] [rbp-70h]
  _IRP *Objecta; // [rsp+68h] [rbp-70h]
  _QWORD *v57; // [rsp+70h] [rbp-68h]
  __int64 v58; // [rsp+88h] [rbp-50h] BYREF
  __int64 v59; // [rsp+90h] [rbp-48h]
  __int64 Fcb; // [rsp+98h] [rbp-40h]
  int v61; // [rsp+E8h] [rbp+10h] BYREF
  _QWORD *v62; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v63; // [rsp+F8h] [rbp+20h] BYREF

  v50 = 0;
  TransactionRequest = 0;
  Status = 0;
  if ( (*(_DWORD *)(a1 + 12) & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_DWORD *)(a1 + 12) &= ~0x8000000u;
  }
  if ( (a2 == -1073741608 || a2 == -1073741740)
    && (*(_DWORD *)(a1 + 12) & 0x20000) != 0
    && a1 == *(_QWORD *)(a1 + 104)
    && *(_BYTE *)IoGetTopLevelIrp() )
  {
    *(_DWORD *)(a1 + 12) &= ~0x20000u;
    NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 64), 0LL);
  }
  result = *(unsigned int *)(a1 + 4);
  if ( (result & 0x200000) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 4) = result & 0xFFDFFFFF;
    result = NtfsPerformVerify(a1, v15);
  }
  v6 = (_QWORD *)(a1 + 400);
  v7 = *(_QWORD **)(a1 + 400);
  if ( !v7 )
    v7 = (_QWORD *)(a1 + 400);
LABEL_9:
  while ( v7 != v6 )
  {
    v8 = v7 - 7;
    v62 = v7 - 7;
    v9 = (unsigned int *)(v7 - 5);
    v10 = *v9;
    result = *v9 & 0xF;
    if ( (*(_BYTE *)v9 & 0xF) == 5 )
    {
      while ( 1 )
      {
        if ( v50 )
        {
LABEL_33:
          result = TxfRemoveTxfFcbCleanupStruct(v7, &v62, v50);
          v6 = (_QWORD *)(a1 + 400);
          v7 = *(_QWORD **)(a1 + 400);
          goto LABEL_9;
        }
        if ( (v10 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v8[3] + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *v9 &= ~0x100u;
        }
        if ( (*v9 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v8[4] + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *v9 &= ~0x2000u;
        }
        if ( (*v9 & 0x8000) != 0 )
        {
          v16 = TxfActOnAllDirtyFilesInRm(a1, v8[4], 0LL, 0LL);
          TransactionRequest = v16;
          Status = v16;
          if ( v16 )
          {
            if ( v16 == -30 )
            {
              *v9 |= 0x200u;
              TransactionRequest = 0;
              Status = 0;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 396) |= 0x200000u;
          }
          *v9 &= ~0x8000u;
        }
        if ( (*v9 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8[4] + 132LL), 4, 4) == 2 )
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v8[4] + 24LL) + 448LL), Executive, 0, 0, 0LL);
          *(_DWORD *)(a1 + 396) |= 0x100u;
          *v9 &= ~0x200u;
          v7 = (_QWORD *)*(unsigned int *)(v8[4] + 488LL);
          if ( (int)v7 < 0 )
          {
            v61 = *(_DWORD *)(v8[4] + 488LL);
            LODWORD(PostIrpRoutine) = (_DWORD)v7;
            LODWORD(Timeout) = -1073479545;
            NtfsLogEvent(a1, &v61, 4LL, 0LL, Timeout, PostIrpRoutine);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863897LL, 1641903LL);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v50 = 1;
            goto LABEL_33;
          }
          TransactionRequest = Status;
          v8 = v62;
        }
        if ( (*v9 & 0x400) != 0 )
        {
          *v9 &= ~0x400u;
          v17 = *(_DWORD *)(a1 + 4) >> 9;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          LOBYTE(Timeout) = 0;
          TxfTryAbortTransaction(0LL, *(_QWORD *)(v8[3] + 208LL), v8[3], 0LL, (_DWORD)Timeout);
          if ( (v17 & 1) == 0 )
            *(_DWORD *)(a1 + 4) &= ~0x200u;
          TransactionRequest = 0;
          Status = 0;
        }
        v11 = *v9;
        if ( (*v9 & 0x10000) != 0 )
        {
          v18 = (void *)v8[5];
          Object = v18;
          v19 = (volatile signed __int32 *)v8[4];
          v63 = 0LL;
          v20 = 0LL;
          v21 = 0;
          *v9 = v11 & 0xFFFEFFFF;
          v8[5] = 0LL;
          v8[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(v19, 0LL, v18, 50LL, 0LL, &v63);
          v23 = v63;
          if ( v63 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v63 + 24) + 80LL), 1u);
            v21 = 1;
            v20 = TxfSearchAddTxfFcbCleanupList(a1, v23, 3, 0, 1);
            *(_DWORD *)(v20 + 16) |= 0x200u;
          }
          if ( v23 )
          {
            if ( v21 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
            if ( !v20 )
            {
              LOBYTE(v22) = 1;
              TxfDereferenceTransaction(&v63, v22);
            }
          }
          _InterlockedDecrement(v19 + 12);
          if ( _InterlockedExchangeAdd(v19 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)v19);
          ObfDereferenceObject(Object);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v8 = v62;
            goto LABEL_32;
          }
          if ( Status )
          {
            v50 = 1;
            goto LABEL_33;
          }
          v8 = v62;
        }
        v12 = *v9;
        if ( (*v9 & 0x20000) != 0 )
        {
          v58 = v8[3];
          v24 = v58;
          *v9 = v12 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v24 + 392), Executive, 0, 0, 0LL);
          v8[3] = 0LL;
          TxfDereferenceTransaction(&v58, 0LL);
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (*v9 & 0x1800) != 0 )
        {
          v25 = 0;
          v26 = v8[3];
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 80LL), 1u);
          v27 = 1;
          TransactionRequest = TxfGetTransactionRequest(v26, 0LL, 1LL);
          Status = TransactionRequest;
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            if ( TransactionRequest == 29 )
              *v9 |= 0x100u;
            else
              *v9 |= 0x400u;
            --*(_WORD *)(v26 + 8);
            --*(_DWORD *)(v26 + 4);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 80LL));
            *(_QWORD *)(a1 + 360) = v26;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 1LL);
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
            Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v8[5], 2, TableEmptyTree);
            NtfsAcquireExclusiveFcbHoldingFcbTable(a1, Fcb);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
            TxfPrepareFileForTxfLogging(a1, 0LL, (*v9 & 0x1000) != 0, (*v9 & 0x1000) == 0, 0);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            v29 = v8 + 7;
            v30 = *v29;
            v31 = (_QWORD *)v29[1];
            if ( *(_QWORD **)(*v29 + 8LL) != v29 || (_QWORD *)*v31 != v29 )
              __fastfail(3u);
            *v31 = v30;
            *(_QWORD *)(v30 + 8) = v31;
            LOBYTE(v28) = 1;
            NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, v28, 1);
            v32 = (_QWORD *)(a1 + 400);
            v33 = *(_QWORD *)(a1 + 400);
            if ( *(_QWORD *)(v33 + 8) != a1 + 400 )
              __fastfail(3u);
            *v29 = v33;
            v29[1] = v32;
            *(_QWORD *)(v33 + 8) = v29;
            *v32 = v29;
            v8 = v62;
            v25 = 1;
            v27 = 0;
          }
          if ( v27 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 80LL));
          if ( v25 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2184LL));
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
            goto LABEL_32;
          *v9 &= 0xFFFFE7FF;
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (*v9 & 0x4000) != 0 )
        {
          *v9 &= ~0x4000u;
          v13 = (void *)v8[5];
          if ( *((_BYTE *)v8 + 48) )
          {
            v34 = FsRtlCancellableWaitForSingleObject(v13, 0LL, *(PIRP *)(a1 + 72));
            TransactionRequest = v34;
            Status = v34;
            if ( v34 == -1073741536 || v34 == -1073741749 )
            {
              v50 = 1;
              TransactionRequest = v34;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v34, 1642315LL);
              goto LABEL_33;
            }
          }
          else
          {
            KeWaitForSingleObject(v13, Executive, 0, 0, 0LL);
          }
        }
        if ( (*v9 & 0x80000) != 0 )
        {
          Flags = 0;
          *v9 &= ~0x80000u;
          Objecta = *(_IRP **)(a1 + 72);
          v54 = *((_QWORD *)Objecta + 23);
          PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
          Event = PoolWithTag;
          KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
          LOBYTE(v36) = 1;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), v36);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
          v37 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v8[5], 2, TableEmptyTree);
          v59 = v37;
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v37);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2184LL));
          NextChildScb = NtfsGetNextChildScb(v37, 0LL, 1);
          v57 = NextChildScb;
          while ( NextChildScb )
          {
            v40 = NtfsGetNextChildScb(v37, (__int64)NextChildScb, 1);
            if ( !*((_BYTE *)v8 + 48)
              && ((v41 = *((_DWORD *)NextChildScb + 60), v41 == 128) && *(_WORD *)NextChildScb == 1797
               || v41 == 160
               && *((_WORD *)NextChildScb + 124) == 8
               && *(_QWORD *)NextChildScb[32] == *(_QWORD *)L"$I30"
               && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u)
              || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)NextChildScb + 11) )
              {
                _InterlockedIncrement((volatile signed __int32 *)NextChildScb + 49);
                NtfsReleaseFcb(a1, v57[21]);
                KeClearEvent(Event);
                if ( *(_BYTE *)v54 || (*(_DWORD *)(v54 + 16) & 0x100) == 0 )
                {
                  v42 = Flags;
                }
                else
                {
                  v42 = Flags | 1;
                  Flags |= 1u;
                }
                Status = FsRtlOplockBreakToNoneEx(
                           (POPLOCK)NextChildScb + 11,
                           Objecta,
                           v42,
                           Event,
                           TxfOplockCompletion,
                           0LL);
                if ( Status == 259 )
                {
                  *(_BYTE *)(v54 + 3) &= ~1u;
                  PoolWithTag = Event;
                  v43 = FsRtlCancellableWaitForSingleObject(Event, 0LL, Objecta);
                  Status = v43;
                  if ( v43 == -1073741536 || v43 == -1073741749 )
                  {
                    v50 = 1;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, v43, 1642462LL);
                    IoCancelIrp(Objecta);
                    v8 = v62;
                    break;
                  }
                }
                NtfsAcquireExclusiveScbEx(a1, v57, 0LL);
                _InterlockedDecrement((volatile signed __int32 *)NextChildScb + 49);
                v40 = 0LL;
                TransactionRequest = Status;
                v8 = v62;
                v37 = v59;
                NextChildScb = v57;
              }
            }
            if ( TransactionRequest )
            {
              PoolWithTag = Event;
              break;
            }
            if ( !v40 )
              v40 = NtfsGetNextChildScb(v37, (__int64)NextChildScb, 1);
            NextChildScb = v40;
            v57 = v40;
            PoolWithTag = Event;
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v44 = v8 + 7;
          v45 = *v44;
          v46 = (_QWORD *)v44[1];
          if ( *(_QWORD **)(*v44 + 8LL) != v44 || (_QWORD *)*v46 != v44 )
            __fastfail(3u);
          *v46 = v45;
          *(_QWORD *)(v45 + 8) = v46;
          LOBYTE(v39) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, v39, 1);
          v47 = (_QWORD *)(a1 + 400);
          v7 = *(_QWORD **)(a1 + 400);
          if ( v7[1] != a1 + 400 )
            __fastfail(3u);
          *v44 = v7;
          v44[1] = v47;
          v7[1] = v44;
          *v47 = v44;
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          TransactionRequest = Status;
          v8 = v62;
        }
        v9 = (unsigned int *)(v8 + 2);
        v14 = *((_DWORD *)v8 + 4);
        if ( (v14 & 0x100000) != 0 )
        {
          *v9 = v14 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(a1);
          TransactionRequest = 0;
          Status = 0;
        }
LABEL_32:
        v10 = *v9;
        if ( (*v9 & 0xFFFFFF00) == 0 )
          goto LABEL_33;
      }
    }
    v7 = (_QWORD *)*v7;
  }
  if ( TransactionRequest < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, Status, 1642573LL);
    ExRaiseStatus(Status);
  }
  return result;
}
