/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x1C000A790
 * Callers:
 *     NtfsFsdRead @ 0x1C000B750 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0014370 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdDeviceControl @ 0x1C00A8A50 (NtfsFsdDeviceControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B01F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B32B0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B5D20 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdCreate @ 0x1C00CB6C0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCleanup @ 0x1C00CD830 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CDBA0 (NtfsFsdClose.c)
 *     NtfsFsdSetInformation @ 0x1C00FB4A0 (NtfsFsdSetInformation.c)
 *     NtfsFspCloseInternal @ 0x1C010D664 (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C0114160 (NtfsFsdFlushBuffers.c)
 *     NtfsSpecialDispatch @ 0x1C011E210 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C012FE50 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C0138680 (NtfsFsdPnp.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     NtfsCreateUsnJournal @ 0x1C01B32B0 (NtfsCreateUsnJournal.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01E1300 (TxfShutdownVolumeNoRaise.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     TxfGetTransactionRequest @ 0x1C0029168 (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0049388 (TxfSurpriseShutdownVolume.c)
 *     TxfTryAbortTransaction @ 0x1C0049780 (TxfTryAbortTransaction.c)
 *     NtfsLogEvent @ 0x1C00501C4 (NtfsLogEvent.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0136334 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0142F9C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01AA1B8 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 *     NtfsPerformVerify @ 0x1C020CCE0 (NtfsPerformVerify.c)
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
  unsigned int v14; // eax
  int v15; // eax
  void *v16; // rcx
  volatile signed __int32 *p_Lock; // rdi
  __int64 v18; // r12
  char v19; // r13
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rdx
  unsigned __int32 v23; // eax
  int v24; // edi
  __int64 v25; // rcx
  char v26; // r13
  _QWORD *v27; // rdi
  char v28; // r12
  _QWORD *v29; // r15
  __int64 v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // rdx
  unsigned __int32 v34; // eax
  struct _KEVENT *PoolWithTag; // r14
  __int64 v36; // r8
  __int64 v37; // r13
  __int64 NextChildScb; // rdi
  __int64 v39; // r9
  __int64 v40; // r14
  int v41; // eax
  __int64 v42; // rsi
  PRKEVENT v43; // r15
  _QWORD *v44; // r14
  ULONG v45; // r8d
  _IRP *v46; // r12
  unsigned __int32 v47; // eax
  _QWORD *v48; // r15
  __int64 v49; // rcx
  _QWORD *v50; // rax
  _QWORD *v51; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-C8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-C0h]
  unsigned __int8 v54; // [rsp+40h] [rbp-A8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-A4h]
  _QWORD *v56; // [rsp+50h] [rbp-98h] BYREF
  ULONG Flags; // [rsp+5Ch] [rbp-8Ch]
  PRKEVENT Event; // [rsp+60h] [rbp-88h]
  __int64 v59; // [rsp+68h] [rbp-80h] BYREF
  _QWORD *v60; // [rsp+70h] [rbp-78h]
  PVOID Object; // [rsp+78h] [rbp-70h]
  __int64 v62; // [rsp+80h] [rbp-68h]
  __int64 v63; // [rsp+88h] [rbp-60h]
  __int64 v64; // [rsp+90h] [rbp-58h]
  __int64 v65; // [rsp+98h] [rbp-50h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-48h]
  __int64 Fcb; // [rsp+A8h] [rbp-40h]
  int v68; // [rsp+F8h] [rbp+10h] BYREF
  char v69; // [rsp+100h] [rbp+18h] BYREF
  char v70; // [rsp+108h] [rbp+20h] BYREF

  v54 = 0;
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
    v22 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 4) = result & 0xFFDFFFFF;
    result = NtfsPerformVerify(a1, v22);
  }
  v6 = (_QWORD *)(a1 + 400);
  v7 = *(_QWORD **)(a1 + 400);
  if ( !v7 )
    v7 = (_QWORD *)(a1 + 400);
LABEL_9:
  while ( v7 != v6 )
  {
    v8 = v7 - 7;
    v56 = v7 - 7;
    v9 = (unsigned int *)(v7 - 5);
    v10 = *v9;
    result = *v9 & 0xF;
    if ( (*(_BYTE *)v9 & 0xF) == 5 )
    {
      while ( 1 )
      {
        if ( v54 )
        {
LABEL_34:
          result = TxfRemoveTxfFcbCleanupStruct(v7, &v56, v54);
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
          v23 = TxfActOnAllDirtyFilesInRm(a1, v8[4], 0LL, 0LL);
          TransactionRequest = v23;
          Status = v23;
          if ( v23 )
          {
            if ( v23 == -30 )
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
            v68 = *(_DWORD *)(v8[4] + 488LL);
            LODWORD(PostIrpRoutine) = (_DWORD)v7;
            LODWORD(Timeout) = -1073479545;
            NtfsLogEvent(a1, &v68, 4LL, 0LL, Timeout, PostIrpRoutine);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863897LL, 1641904LL);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v54 = 1;
            goto LABEL_34;
          }
          TransactionRequest = Status;
          v8 = v56;
        }
        if ( (*v9 & 0x400) != 0 )
        {
          *v9 &= ~0x400u;
          v24 = *(_DWORD *)(a1 + 4);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          LOBYTE(Timeout) = 0;
          TxfTryAbortTransaction(0LL, *(_QWORD *)(v8[3] + 208LL), v8[3], 0LL, (_DWORD)Timeout);
          if ( (v24 & 0x200) == 0 )
            *(_DWORD *)(a1 + 4) &= ~0x200u;
          TransactionRequest = 0;
          Status = 0;
        }
        v11 = *v9;
        if ( (*v9 & 0x10000) != 0 )
        {
          v16 = (void *)v8[5];
          Object = v16;
          v60 = v16;
          Event = (PRKEVENT)v8[4];
          p_Lock = &Event->Header.Lock;
          v59 = 0LL;
          v18 = 0LL;
          v63 = 0LL;
          v19 = 0;
          *v9 = v11 & 0xFFFEFFFF;
          v8[5] = 0LL;
          v8[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(p_Lock, 0LL, v16, 50LL, 0LL, &v59);
          v21 = v59;
          if ( v59 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v59 + 24) + 80LL), 1u);
            v19 = 1;
            v18 = TxfSearchAddTxfFcbCleanupList(a1, v21, 3, 0, 1);
            v63 = v18;
            *(_DWORD *)(v18 + 16) |= 0x200u;
          }
          if ( v21 )
          {
            if ( v19 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v21 + 24) + 80LL));
            if ( !v18 )
            {
              LOBYTE(v20) = 1;
              TxfDereferenceTransaction(&v59, v20);
            }
          }
          _InterlockedDecrement(p_Lock + 12);
          if ( _InterlockedExchangeAdd(p_Lock + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)p_Lock);
          ObfDereferenceObject(Object);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v8 = v56;
            goto LABEL_33;
          }
          if ( Status )
          {
            v54 = 1;
            goto LABEL_34;
          }
          v8 = v56;
        }
        v12 = *v9;
        if ( (*v9 & 0x20000) != 0 )
        {
          v65 = v8[3];
          v25 = v65;
          *v9 = v12 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v25 + 392), Executive, 0, 0, 0LL);
          v8[3] = 0LL;
          TxfDereferenceTransaction(&v65, 0LL);
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (*v9 & 0x1800) != 0 )
        {
          v26 = 0;
          v60 = (_QWORD *)v8[3];
          v27 = v60;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v60[3] + 80LL), 1u);
          v28 = 1;
          TransactionRequest = TxfGetTransactionRequest(v27, 0LL, 1LL);
          Status = TransactionRequest;
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            if ( TransactionRequest == 29 )
              *v9 |= 0x100u;
            else
              *v9 |= 0x400u;
            --*((_WORD *)v27 + 4);
            --*((_DWORD *)v27 + 1);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(v27[3] + 80LL));
            *(_QWORD *)(a1 + 360) = v27;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 1LL);
            Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v8[5], 66, (__int64)&v69);
            TxfPrepareFileForTxfLogging(a1, 0LL, (*v9 & 0x1000) != 0, (*v9 & 0x1000) == 0, 0);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            v29 = v8 + 7;
            v30 = *v29;
            v31 = (_QWORD *)v29[1];
            if ( *(_QWORD **)(*v29 + 8LL) != v29 || (_QWORD *)*v31 != v29 )
              __fastfail(3u);
            *v31 = v30;
            *(_QWORD *)(v30 + 8) = v31;
            NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1LL, 1);
            v32 = (_QWORD *)(a1 + 400);
            v33 = *(_QWORD *)(a1 + 400);
            if ( *(_QWORD *)(v33 + 8) != a1 + 400 )
              __fastfail(3u);
            *v29 = v33;
            v29[1] = v32;
            *(_QWORD *)(v33 + 8) = v29;
            *v32 = v29;
            v8 = v56;
            v26 = 1;
            v28 = 0;
          }
          if ( v28 )
            ExReleaseResourceLite((PERESOURCE)(v27[3] + 80LL));
          if ( v26 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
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
            v34 = FsRtlCancellableWaitForSingleObject(v13, 0LL, *(PIRP *)(a1 + 72));
            TransactionRequest = v34;
            Status = v34;
            if ( v34 == -1073741536 || v34 == -1073741749 )
            {
              v54 = 1;
              TransactionRequest = v34;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v34, 1642306LL);
              goto LABEL_34;
            }
          }
          else
          {
            KeWaitForSingleObject(v13, Executive, 0, 0, 0LL);
          }
        }
        v14 = *v9;
        if ( (*v9 & 0x80000) != 0 )
        {
          Flags = 0;
          *v9 = v14 & 0xFFF7FFFF;
          Object = *(PVOID *)(a1 + 72);
          v60 = (_QWORD *)*((_QWORD *)Object + 23);
          PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
          Event = PoolWithTag;
          KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
          LOBYTE(v36) = 1;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), v36);
          v37 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v8[5], 66, (__int64)&v70);
          v66 = v37;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
          NextChildScb = NtfsGetNextChildScb(v37, 0LL, 1LL);
          v62 = NextChildScb;
          while ( NextChildScb )
          {
            v40 = NtfsGetNextChildScb(v37, NextChildScb, 1LL);
            v64 = v40;
            if ( !*((_BYTE *)v8 + 48)
              && ((v41 = *(_DWORD *)(NextChildScb + 240), v41 == 128) && *(_WORD *)NextChildScb == 1797
               || v41 == 160
               && *(_WORD *)(NextChildScb + 248) == 8
               && **(_QWORD **)(NextChildScb + 256) == *(_QWORD *)L"$I30"
               && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u)
              || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)(NextChildScb + 88)) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(NextChildScb + 196));
                v42 = v62;
                NtfsReleaseFcb(a1, *(_QWORD *)(v62 + 168));
                v43 = Event;
                KeClearEvent(Event);
                v44 = v60;
                if ( *(_BYTE *)v60 || (v60[2] & 0x100) == 0 )
                {
                  v45 = Flags;
                }
                else
                {
                  v45 = Flags | 1;
                  Flags |= 1u;
                }
                Status = FsRtlOplockBreakToNoneEx(
                           (POPLOCK)(NextChildScb + 88),
                           (PIRP)Object,
                           v45,
                           v43,
                           TxfOplockCompletion,
                           0LL);
                if ( Status == 259 )
                {
                  *((_BYTE *)v44 + 3) &= ~1u;
                  v46 = (_IRP *)Object;
                  PoolWithTag = v43;
                  v47 = FsRtlCancellableWaitForSingleObject(v43, 0LL, (PIRP)Object);
                  Status = v47;
                  if ( v47 == -1073741536 || v47 == -1073741749 )
                  {
                    v54 = 1;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, v47, 1642448LL);
                    IoCancelIrp(v46);
                    v8 = v56;
                    break;
                  }
                }
                NtfsAcquireExclusiveScbEx(a1, v42, 0);
                _InterlockedDecrement((volatile signed __int32 *)(NextChildScb + 196));
                v40 = 0LL;
                v64 = 0LL;
                TransactionRequest = Status;
                v8 = v56;
                v37 = v66;
                NextChildScb = v62;
              }
            }
            if ( TransactionRequest )
            {
              PoolWithTag = Event;
              break;
            }
            if ( !v40 )
            {
              v40 = NtfsGetNextChildScb(v37, NextChildScb, 1LL);
              v64 = v40;
            }
            NextChildScb = v40;
            v62 = v40;
            PoolWithTag = Event;
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v48 = v8 + 7;
          v49 = *v48;
          v50 = (_QWORD *)v48[1];
          if ( *(_QWORD **)(*v48 + 8LL) != v48 || (_QWORD *)*v50 != v48 )
            __fastfail(3u);
          *v50 = v49;
          *(_QWORD *)(v49 + 8) = v50;
          LOBYTE(v39) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v39, 1);
          v51 = (_QWORD *)(a1 + 400);
          v7 = *(_QWORD **)(a1 + 400);
          if ( v7[1] != a1 + 400 )
            __fastfail(3u);
          *v48 = v7;
          v48[1] = v51;
          v7[1] = v48;
          *v51 = v48;
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          TransactionRequest = Status;
          v8 = v56;
        }
        v9 = (unsigned int *)(v8 + 2);
        v15 = *((_DWORD *)v8 + 4);
        if ( (v15 & 0x100000) != 0 )
        {
          *v9 = v15 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(a1);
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, Status, 1642554LL);
    ExRaiseStatus(Status);
  }
  return result;
}
