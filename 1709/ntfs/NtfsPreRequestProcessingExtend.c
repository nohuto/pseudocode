/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x1C000B7C0
 * Callers:
 *     NtfsFsdRead @ 0x1C000EEF0 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00189D0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B6AD0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B96A0 (NtfsFsdDirectoryControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00CEF40 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdCleanup @ 0x1C00D1280 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00D15F0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00D2920 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00D3270 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x1C00F2DC0 (NtfsFsdSetInformation.c)
 *     NtfsFspCloseInternal @ 0x1C012A1EC (NtfsFspCloseInternal.c)
 *     NtfsSpecialDispatch @ 0x1C01324A0 (NtfsSpecialDispatch.c)
 *     NtfsFsdDeviceControl @ 0x1C0135E90 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFlushBuffers @ 0x1C01409E0 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C014BBC0 (NtfsFsdPnp.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0156A30 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     NtfsCreateUsnJournal @ 0x1C01C663C (NtfsCreateUsnJournal.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01F3198 (TxfShutdownVolumeNoRaise.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     TxfGetTransactionRequest @ 0x1C002BC2C (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x1C004C9E8 (TxfSurpriseShutdownVolume.c)
 *     TxfTryAbortTransaction @ 0x1C004CAE4 (TxfTryAbortTransaction.c)
 *     NtfsLogEvent @ 0x1C0053890 (NtfsLogEvent.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012548C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0125B88 (TxfTransMgrSearchAddTrans.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0146354 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01BCDE4 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsPerformVerify @ 0x1C021BA50 (NtfsPerformVerify.c)
 */

__int64 __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  int TransactionRequest; // r14d
  __int64 result; // rax
  _QWORD *v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // r13
  unsigned int *v9; // r15
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // eax
  void *v13; // rcx
  unsigned int v14; // eax
  int v15; // eax
  void *v16; // rcx
  volatile signed __int32 *v17; // rdi
  __int64 v18; // r12
  __int64 v19; // rdx
  __int64 v20; // r14
  char v21; // r13
  __int64 v22; // rdx
  unsigned __int32 v23; // eax
  int v24; // edi
  __int64 v25; // rcx
  _QWORD *v26; // rdi
  char v27; // r12
  _QWORD *v28; // r13
  __int64 v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rdx
  unsigned __int32 v33; // eax
  struct _KEVENT *PoolWithTag; // r15
  __int64 v35; // r8
  __int64 Fcb; // r12
  _QWORD *NextChildScb; // rdi
  __int64 v38; // r9
  _QWORD *v39; // r15
  int v40; // eax
  _QWORD *v41; // r14
  PVOID v42; // r13
  _QWORD *v43; // r15
  ULONG v44; // r8d
  void *v45; // r9
  _IRP *v46; // r13
  unsigned __int32 v47; // eax
  _QWORD *v48; // r13
  __int64 v49; // rcx
  _QWORD *v50; // rax
  _QWORD *v51; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-C8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-C0h]
  unsigned __int8 v54; // [rsp+40h] [rbp-A8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-A4h]
  char v56; // [rsp+4Bh] [rbp-9Dh]
  _QWORD *v57; // [rsp+50h] [rbp-98h] BYREF
  ULONG Flags; // [rsp+5Ch] [rbp-8Ch]
  PVOID Object; // [rsp+60h] [rbp-88h]
  __int64 v60; // [rsp+68h] [rbp-80h] BYREF
  _QWORD *v61; // [rsp+70h] [rbp-78h]
  _QWORD *v62; // [rsp+78h] [rbp-70h]
  PIRP Irp; // [rsp+80h] [rbp-68h]
  __int64 v64; // [rsp+88h] [rbp-60h]
  __int64 v65; // [rsp+90h] [rbp-58h]
  _QWORD *v66; // [rsp+98h] [rbp-50h]
  _QWORD v67[9]; // [rsp+A0h] [rbp-48h] BYREF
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
  v6 = *(_QWORD **)(a1 + 400);
  if ( !v6 )
    v6 = (_QWORD *)(a1 + 400);
LABEL_9:
  v7 = 4LL;
  while ( v6 != (_QWORD *)(a1 + 400) )
  {
    v8 = v6 - 7;
    v57 = v6 - 7;
    v9 = (unsigned int *)(v6 - 5);
    v10 = *v9;
    result = *v9 & 0xF;
    if ( (*(_BYTE *)v9 & 0xF) == 5 )
    {
      while ( 1 )
      {
        if ( v54 )
        {
LABEL_35:
          result = TxfRemoveTxfFcbCleanupStruct(v6, &v57, v54);
          v6 = *(_QWORD **)(a1 + 400);
          goto LABEL_9;
        }
        if ( (v10 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v8[3] + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *v9 &= ~0x100u;
          v7 = 4LL;
        }
        if ( (*v9 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v8[4] + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *v9 &= ~0x2000u;
          v7 = 4LL;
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
          v7 = 4LL;
        }
        if ( (*v9 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8[4] + 132LL), 4, 4) == 2 )
          {
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v8[4] + 24LL) + 448LL), Executive, 0, 0, 0LL);
            v7 = 4LL;
          }
          *(_DWORD *)(a1 + 396) |= 0x100u;
          *v9 &= ~0x200u;
          v6 = (_QWORD *)*(unsigned int *)(v8[4] + 488LL);
          if ( (int)v6 < 0 )
          {
            v68 = *(_DWORD *)(v8[4] + 488LL);
            LODWORD(PostIrpRoutine) = (_DWORD)v6;
            LODWORD(Timeout) = -1073479545;
            NtfsLogEvent(a1, &v68, 4LL, 0LL, Timeout, PostIrpRoutine);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863897LL, 1641900LL);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v54 = 1;
            goto LABEL_35;
          }
          TransactionRequest = Status;
          v8 = v57;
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
          v61 = v16;
          Irp = (PIRP)v8[4];
          v17 = (volatile signed __int32 *)Irp;
          v60 = 0LL;
          v18 = 0LL;
          v64 = 0LL;
          *v9 = v11 & 0xFFFEFFFF;
          v8[5] = 0LL;
          v8[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(v17, 0LL, v16, 50LL, 0LL, &v60);
          v20 = v60;
          if ( v60 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v60 + 24) + 80LL), 1u);
            v21 = 1;
            v18 = TxfSearchAddTxfFcbCleanupList(a1, v20, 3, 0, 1);
            v64 = v18;
            *(_DWORD *)(v18 + 16) |= 0x200u;
          }
          else
          {
            v21 = 0;
          }
          if ( v20 )
          {
            if ( v21 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL));
            if ( !v18 )
            {
              LOBYTE(v19) = 1;
              TxfDereferenceTransaction(&v60, v19);
            }
          }
          _InterlockedDecrement(v17 + 12);
          if ( _InterlockedExchangeAdd(v17 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)v17);
          ObfDereferenceObject(Object);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v8 = v57;
            goto LABEL_34;
          }
          if ( Status )
          {
            v54 = 1;
            goto LABEL_35;
          }
          v8 = v57;
        }
        v12 = *v9;
        if ( (*v9 & 0x20000) != 0 )
        {
          v67[0] = v8[3];
          v25 = v67[0];
          *v9 = v12 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v25 + 392), Executive, 0, 0, 0LL);
          v8[3] = 0LL;
          TxfDereferenceTransaction(v67, 0LL);
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (*v9 & 0x1800) != 0 )
        {
          v56 = 0;
          v61 = (_QWORD *)v8[3];
          v26 = v61;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v61[3] + 80LL), 1u);
          v27 = 1;
          TransactionRequest = TxfGetTransactionRequest(v26, 0LL, 1LL);
          Status = TransactionRequest;
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            if ( TransactionRequest == 29 )
              *v9 |= 0x100u;
            else
              *v9 |= 0x400u;
            --*((_WORD *)v26 + 4);
            --*((_DWORD *)v26 + 1);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(v26[3] + 80LL));
            *(_QWORD *)(a1 + 360) = v26;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 1LL);
            v56 = 1;
            v67[1] = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v8[5], 66, (__int64)&v69);
            TxfPrepareFileForTxfLogging(a1, 0LL, (*v9 & 0x1000) != 0, (*v9 & 0x1000) == 0, 0);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            v28 = v8 + 7;
            v29 = *v28;
            v30 = (_QWORD *)v28[1];
            if ( *(_QWORD **)(*v28 + 8LL) != v28 || (_QWORD *)*v30 != v28 )
              __fastfail(3u);
            *v30 = v29;
            *(_QWORD *)(v29 + 8) = v30;
            NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, 1LL, 1);
            v31 = (_QWORD *)(a1 + 400);
            v32 = *(_QWORD *)(a1 + 400);
            if ( *(_QWORD *)(v32 + 8) != a1 + 400 )
              __fastfail(3u);
            *v28 = v32;
            v28[1] = v31;
            *(_QWORD *)(v32 + 8) = v28;
            *v31 = v28;
            v8 = v57;
            v27 = 0;
          }
          if ( v27 )
            ExReleaseResourceLite((PERESOURCE)(v26[3] + 80LL));
          if ( v56 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
            goto LABEL_34;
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
            v33 = FsRtlCancellableWaitForSingleObject(v13, 0LL, *(PIRP *)(a1 + 72));
            TransactionRequest = v33;
            Status = v33;
            if ( v33 == -1073741536 || v33 == -1073741749 )
            {
              v54 = 1;
              TransactionRequest = v33;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v33, 1642302LL);
              goto LABEL_35;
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
          Irp = *(PIRP *)(a1 + 72);
          v61 = (_QWORD *)*((_QWORD *)Irp + 23);
          PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
          Object = PoolWithTag;
          KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
          LOBYTE(v35) = 1;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), v35);
          Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v8[5], 66, (__int64)&v70);
          v65 = Fcb;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
          NextChildScb = NtfsGetNextChildScb(Fcb, 0LL, 1);
          v62 = NextChildScb;
          while ( NextChildScb )
          {
            v39 = NtfsGetNextChildScb(Fcb, (__int64)NextChildScb, 1);
            v66 = v39;
            if ( !*((_BYTE *)v8 + 48)
              && ((v40 = *((_DWORD *)NextChildScb + 60), v40 == 128) && *(_WORD *)NextChildScb == 1797
               || v40 == 160
               && *((_WORD *)NextChildScb + 124) == 8
               && *(_QWORD *)NextChildScb[32] == *(_QWORD *)L"$I30"
               && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u)
              || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)NextChildScb + 11) )
              {
                _InterlockedIncrement((volatile signed __int32 *)NextChildScb + 49);
                v41 = v62;
                NtfsReleaseFcb(a1);
                v42 = Object;
                KeClearEvent((PRKEVENT)Object);
                v43 = v61;
                if ( *(_BYTE *)v61 || (v61[2] & 0x100) == 0 )
                {
                  v44 = Flags;
                }
                else
                {
                  v44 = Flags | 1;
                  Flags |= 1u;
                }
                v45 = v42;
                v46 = Irp;
                Status = FsRtlOplockBreakToNoneEx((POPLOCK)NextChildScb + 11, Irp, v44, v45, TxfOplockCompletion, 0LL);
                if ( Status == 259 )
                {
                  *((_BYTE *)v43 + 3) &= ~1u;
                  PoolWithTag = (struct _KEVENT *)Object;
                  v47 = FsRtlCancellableWaitForSingleObject(Object, 0LL, v46);
                  Status = v47;
                  if ( v47 == -1073741536 || v47 == -1073741749 )
                  {
                    v54 = 1;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, v47, 1642444LL);
                    IoCancelIrp(v46);
                    v8 = v57;
                    break;
                  }
                }
                NtfsAcquireExclusiveScbEx(a1, v41, 0LL);
                _InterlockedDecrement((volatile signed __int32 *)NextChildScb + 49);
                v39 = 0LL;
                v66 = 0LL;
                TransactionRequest = Status;
                v8 = v57;
                NextChildScb = v62;
              }
              Fcb = v65;
            }
            if ( TransactionRequest )
            {
              PoolWithTag = (struct _KEVENT *)Object;
              break;
            }
            if ( !v39 )
            {
              v39 = NtfsGetNextChildScb(Fcb, (__int64)NextChildScb, 1);
              v66 = v39;
            }
            NextChildScb = v39;
            v62 = v39;
            PoolWithTag = (struct _KEVENT *)Object;
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v48 = v8 + 7;
          v49 = *v48;
          v50 = (_QWORD *)v48[1];
          if ( *(_QWORD **)(*v48 + 8LL) != v48 || (_QWORD *)*v50 != v48 )
            __fastfail(3u);
          *v50 = v49;
          *(_QWORD *)(v49 + 8) = v50;
          LOBYTE(v38) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, v38, 1);
          v51 = (_QWORD *)(a1 + 400);
          v6 = *(_QWORD **)(a1 + 400);
          if ( v6[1] != a1 + 400 )
            __fastfail(3u);
          *v48 = v6;
          v48[1] = v51;
          v6[1] = v48;
          *v51 = v48;
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          TransactionRequest = Status;
          v8 = v57;
        }
        v9 = (unsigned int *)(v8 + 2);
        v15 = *((_DWORD *)v8 + 4);
        if ( (v15 & 0x100000) != 0 )
        {
          *v9 = v15 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(a1, *(_QWORD *)(a1 + 64), v7);
          TransactionRequest = 0;
          Status = 0;
        }
LABEL_34:
        v10 = *v9;
        v7 = 4LL;
        if ( (*v9 & 0xFFFFFF00) == 0 )
          goto LABEL_35;
      }
    }
    v6 = (_QWORD *)*v6;
  }
  if ( TransactionRequest < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, Status, 1642550LL);
    ExRaiseStatus(Status);
  }
  return result;
}
