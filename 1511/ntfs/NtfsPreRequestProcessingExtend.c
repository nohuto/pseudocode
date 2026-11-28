/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x1C000DDA0
 * Callers:
 *     NtfsFsdWrite @ 0x1C00068D0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C00127D0 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00A66A0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdSetInformation @ 0x1C00A73D0 (NtfsFsdSetInformation.c)
 *     NtfsFsdCreate @ 0x1C00CA1E0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCleanup @ 0x1C00CC2D0 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CC660 (NtfsFsdClose.c)
 *     NtfsFsdDirectoryControl @ 0x1C00CD5C0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C00D79C0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDeviceControl @ 0x1C00FC3B0 (NtfsFsdDeviceControl.c)
 *     NtfsFspCloseInternal @ 0x1C01002FC (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C0102CF0 (NtfsFsdFlushBuffers.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C470 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C011EBF0 (NtfsFsdPnp.c)
 *     NtfsSpecialDispatch @ 0x1C01223D0 (NtfsSpecialDispatch.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     NtfsCreateUsnJournal @ 0x1C019A504 (NtfsCreateUsnJournal.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C5A08 (TxfShutdownVolumeNoRaise.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     TxfGetTransactionRequest @ 0x1C0027A98 (TxfGetTransactionRequest.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002811C (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0045D54 (TxfSurpriseShutdownVolume.c)
 *     TxfTryAbortTransaction @ 0x1C0045E4C (TxfTryAbortTransaction.c)
 *     NtfsLogEvent @ 0x1C004C600 (NtfsLogEvent.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0126AB4 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0128690 (TxfTransMgrSearchAddTrans.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C012F5CC (TxfActOnAllDirtyFilesInRm.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0193ADC (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsPerformVerify @ 0x1C01EB2A8 (NtfsPerformVerify.c)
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
  void *v15; // rcx
  volatile signed __int32 *v16; // rdi
  __int64 v17; // r12
  char v18; // r13
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // rdx
  unsigned __int32 v22; // eax
  int v23; // edi
  __int64 v24; // rcx
  char v25; // r12
  __int64 v26; // r13
  char v27; // di
  __int64 v28; // r9
  _QWORD *v29; // r15
  __int64 v30; // rcx
  _QWORD *v31; // rax
  unsigned __int32 v32; // eax
  struct _KEVENT *PoolWithTag; // r14
  __int64 v34; // r8
  __int64 v35; // r13
  _QWORD *NextChildScb; // rdi
  __int64 v37; // r9
  _QWORD *v38; // r14
  int v39; // eax
  ULONG v40; // r8d
  unsigned __int32 v41; // eax
  _QWORD *v42; // r15
  __int64 v43; // rcx
  _QWORD *v44; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-C8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-C0h]
  unsigned __int8 v47; // [rsp+40h] [rbp-A8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-A4h]
  ULONG Flags; // [rsp+50h] [rbp-98h]
  struct _KEVENT *Event; // [rsp+58h] [rbp-90h]
  __int64 v51; // [rsp+68h] [rbp-80h]
  PVOID Object; // [rsp+70h] [rbp-78h]
  _IRP *Objecta; // [rsp+70h] [rbp-78h]
  __int64 v54; // [rsp+78h] [rbp-70h]
  __int64 v55; // [rsp+90h] [rbp-58h] BYREF
  __int64 v56; // [rsp+98h] [rbp-50h]
  __int64 Fcb; // [rsp+A0h] [rbp-48h]
  int v58; // [rsp+F8h] [rbp+10h] BYREF
  _QWORD *v59; // [rsp+100h] [rbp+18h] BYREF
  __int64 v60; // [rsp+108h] [rbp+20h] BYREF

  v47 = 0;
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
    v21 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 4) = result & 0xFFDFFFFF;
    result = NtfsPerformVerify(a1, v21);
  }
  v6 = (_QWORD *)(a1 + 400);
  v7 = *(_QWORD **)(a1 + 400);
  if ( !v7 )
    v7 = (_QWORD *)(a1 + 400);
LABEL_9:
  while ( v7 != v6 )
  {
    v8 = v7 - 7;
    v59 = v7 - 7;
    v9 = (unsigned int *)(v7 - 5);
    v10 = *v9;
    result = *v9 & 0xF;
    if ( (*(_BYTE *)v9 & 0xF) == 5 )
    {
      while ( 1 )
      {
        if ( v47 )
        {
LABEL_34:
          result = TxfRemoveTxfFcbCleanupStruct(v7, &v59, v47);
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
          v22 = TxfActOnAllDirtyFilesInRm(a1, v8[4], 0LL, 0LL);
          TransactionRequest = v22;
          Status = v22;
          if ( v22 )
          {
            if ( v22 == -30 )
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
            v58 = *(_DWORD *)(v8[4] + 488LL);
            LODWORD(PostIrpRoutine) = (_DWORD)v7;
            LODWORD(Timeout) = -1073479545;
            NtfsLogEvent(a1, &v58, 4LL, 0LL, Timeout, PostIrpRoutine);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863897LL, 1641885LL);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v47 = 1;
            goto LABEL_34;
          }
          TransactionRequest = Status;
          v8 = v59;
        }
        if ( (*v9 & 0x400) != 0 )
        {
          *v9 &= ~0x400u;
          v23 = *(_DWORD *)(a1 + 4) >> 9;
          NtfsPurgeFileRecordCache(a1, v6);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          LOBYTE(Timeout) = 0;
          TxfTryAbortTransaction(0LL, *(_QWORD *)(v8[3] + 208LL), v8[3], 0LL, (_DWORD)Timeout);
          if ( (v23 & 1) == 0 )
            *(_DWORD *)(a1 + 4) &= ~0x200u;
          TransactionRequest = 0;
          Status = 0;
        }
        v11 = *v9;
        if ( (*v9 & 0x10000) != 0 )
        {
          v15 = (void *)v8[5];
          Object = v15;
          v16 = (volatile signed __int32 *)v8[4];
          v60 = 0LL;
          v17 = 0LL;
          v18 = 0;
          *v9 = v11 & 0xFFFEFFFF;
          v8[5] = 0LL;
          v8[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(v16, 0LL, v15, 50LL, 0LL, &v60);
          v20 = v60;
          if ( v60 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v60 + 24) + 80LL), 1u);
            v18 = 1;
            v17 = TxfSearchAddTxfFcbCleanupList(a1, v20, 3, 0, 1);
            *(_DWORD *)(v17 + 16) |= 0x200u;
          }
          if ( v20 )
          {
            if ( v18 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL));
            if ( !v17 )
            {
              LOBYTE(v19) = 1;
              TxfDereferenceTransaction(&v60, v19);
            }
          }
          _InterlockedDecrement(v16 + 12);
          if ( _InterlockedExchangeAdd(v16 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)v16);
          ObfDereferenceObject(Object);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v8 = v59;
            goto LABEL_33;
          }
          if ( Status )
          {
            v47 = 1;
            goto LABEL_34;
          }
          v8 = v59;
        }
        v12 = *v9;
        if ( (*v9 & 0x20000) != 0 )
        {
          v55 = v8[3];
          v24 = v55;
          *v9 = v12 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v24 + 392), Executive, 0, 0, 0LL);
          v8[3] = 0LL;
          TxfDereferenceTransaction(&v55, 0LL);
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
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
            Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v8[5], 2, 0LL);
            NtfsAcquireExclusiveFcbHoldingFcbTable(a1, Fcb);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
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
            NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v28, 1);
            v6 = *(_QWORD **)(a1 + 400);
            *v29 = v6;
            v29[1] = a1 + 400;
            if ( v6[1] != a1 + 400 )
              __fastfail(3u);
            v6[1] = v29;
            *(_QWORD *)(a1 + 400) = v29;
            v8 = v59;
            v25 = 1;
            v27 = 0;
          }
          if ( v27 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 80LL));
          if ( v25 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2176LL));
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
            goto LABEL_33;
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
            v32 = FsRtlCancellableWaitForSingleObject(v13, 0LL, *(PIRP *)(a1 + 72));
            TransactionRequest = v32;
            Status = v32;
            if ( v32 == -1073741536 || v32 == -1073741749 )
            {
              v47 = 1;
              TransactionRequest = v32;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v32, 1642297LL);
              goto LABEL_34;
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
          v51 = *((_QWORD *)Objecta + 23);
          PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
          Event = PoolWithTag;
          KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
          LOBYTE(v34) = 1;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), v34);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          v35 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v8[5], 2, 0LL);
          v56 = v35;
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v35);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2176LL));
          NextChildScb = NtfsGetNextChildScb(v35, 0LL, 1);
          v54 = (__int64)NextChildScb;
          while ( NextChildScb )
          {
            v38 = NtfsGetNextChildScb(v35, (__int64)NextChildScb, 1);
            if ( !*((_BYTE *)v8 + 48)
              && ((v39 = *((_DWORD *)NextChildScb + 60), v39 == 128) && *(_WORD *)NextChildScb == 1797
               || v39 == 160
               && *((_WORD *)NextChildScb + 124) == 8
               && *(_QWORD *)NextChildScb[32] == *(_QWORD *)L"$I30"
               && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u)
              || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)NextChildScb + 11) )
              {
                _InterlockedIncrement((volatile signed __int32 *)NextChildScb + 49);
                NtfsReleaseFcb(a1, *(_QWORD *)(v54 + 168));
                KeClearEvent(Event);
                if ( *(_BYTE *)v51 || (*(_DWORD *)(v51 + 16) & 0x100) == 0 )
                {
                  v40 = Flags;
                }
                else
                {
                  v40 = Flags | 1;
                  Flags |= 1u;
                }
                Status = FsRtlOplockBreakToNoneEx(
                           (POPLOCK)NextChildScb + 11,
                           Objecta,
                           v40,
                           Event,
                           TxfOplockCompletion,
                           0LL);
                if ( Status == 259 )
                {
                  *(_BYTE *)(v51 + 3) &= ~1u;
                  PoolWithTag = Event;
                  v41 = FsRtlCancellableWaitForSingleObject(Event, 0LL, Objecta);
                  Status = v41;
                  if ( v41 == -1073741536 || v41 == -1073741749 )
                  {
                    v47 = 1;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, v41, 1642444LL);
                    IoCancelIrp(Objecta);
                    v8 = v59;
                    break;
                  }
                }
                NtfsAcquireExclusiveScbEx(a1, v54, 0);
                _InterlockedDecrement((volatile signed __int32 *)NextChildScb + 49);
                v38 = 0LL;
                TransactionRequest = Status;
                v8 = v59;
                v35 = v56;
                NextChildScb = (_QWORD *)v54;
              }
            }
            if ( TransactionRequest )
            {
              PoolWithTag = Event;
              break;
            }
            if ( !v38 )
              v38 = NtfsGetNextChildScb(v35, (__int64)NextChildScb, 1);
            NextChildScb = v38;
            v54 = (__int64)v38;
            PoolWithTag = Event;
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v42 = v8 + 7;
          v43 = *v42;
          v44 = (_QWORD *)v42[1];
          if ( *(_QWORD **)(*v42 + 8LL) != v42 || (_QWORD *)*v44 != v42 )
            __fastfail(3u);
          *v44 = v43;
          *(_QWORD *)(v43 + 8) = v44;
          LOBYTE(v37) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v37, 1);
          v7 = *(_QWORD **)(a1 + 400);
          *v42 = v7;
          v42[1] = a1 + 400;
          if ( v7[1] != a1 + 400 )
            __fastfail(3u);
          v7[1] = v42;
          *(_QWORD *)(a1 + 400) = v42;
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          TransactionRequest = Status;
          v8 = v59;
        }
        v9 = (unsigned int *)(v8 + 2);
        v14 = *((_DWORD *)v8 + 4);
        if ( (v14 & 0x100000) != 0 )
        {
          *v9 = v14 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(a1, *(_QWORD *)(a1 + 64));
          TransactionRequest = 0;
          Status = 0;
        }
LABEL_33:
        v10 = *v9;
        if ( (*v9 & 0xFFFFFF00) == 0 )
          goto LABEL_34;
      }
    }
    v7 = (_QWORD *)*v7;
  }
  if ( TransactionRequest < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, Status, 1642555LL);
    ExRaiseStatus(Status);
  }
  return result;
}
