/*
 * XREFs of TxfRollbackToSavepoint @ 0x1C01E2954
 * Callers:
 *     TxfFsctlSavepoint @ 0x1C01CE3E4 (TxfFsctlSavepoint.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C004A7C4 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C0133BEC (TxfTransFreeze.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01345F8 (TxfActOnAllStreamsForTransaction.c)
 *     TxfCloseHandlesForTransaction @ 0x1C0135A58 (TxfCloseHandlesForTransaction.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01CC210 (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfRollbackToSavepoint(__int64 a1, CLFS_CONTAINER_ID a2)
{
  __int64 v4; // rsi
  _QWORD *v5; // rax
  char v6; // dl
  CLFS_LSN *v7; // rcx
  int v8; // r8d
  CLFS_LSN *v9; // r15
  int Undo; // edi
  unsigned __int32 v11; // eax
  _DWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  _QWORD *v15; // r8
  int v16; // ecx
  unsigned int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rdi
  void *v21; // r14
  const CLFS_LSN *v22; // rsi
  const CLFS_LSN ***v23; // r15
  ULONGLONG ullOffset; // rcx
  const CLFS_LSN **v25; // rax
  PERESOURCE *v26; // rcx
  __int64 v27; // r9
  char v29; // [rsp+60h] [rbp-308h]
  char v30; // [rsp+61h] [rbp-307h]
  char v31; // [rsp+63h] [rbp-305h]
  unsigned __int32 Status; // [rsp+64h] [rbp-304h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-2F8h] BYREF
  _QWORD *v34; // [rsp+78h] [rbp-2F0h]
  _QWORD *v35; // [rsp+80h] [rbp-2E8h]
  CLFS_LSN plsn2; // [rsp+88h] [rbp-2E0h] BYREF
  int *v37; // [rsp+90h] [rbp-2D8h]
  __int64 v38; // [rsp+98h] [rbp-2D0h]
  __int64 v39; // [rsp+A0h] [rbp-2C8h]
  CLFS_LSN v40; // [rsp+A8h] [rbp-2C0h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-2B8h] BYREF
  ULONG_PTR v42; // [rsp+C0h] [rbp-2A8h]
  _QWORD *v43; // [rsp+C8h] [rbp-2A0h]
  _BYTE v44[48]; // [rsp+D0h] [rbp-298h] BYREF
  int v45; // [rsp+100h] [rbp-268h] BYREF
  int v46; // [rsp+104h] [rbp-264h]
  int v47; // [rsp+108h] [rbp-260h]
  __int64 v48; // [rsp+168h] [rbp-200h]
  int v49; // [rsp+28Ch] [rbp-DCh]

  v39 = a1;
  Status = 0;
  v30 = 0;
  v29 = 0;
  v31 = 0;
  v4 = *(_QWORD *)(a1 + 208);
  v38 = v4;
  v34 = 0LL;
  v37 = &v45;
  memset(v44, 0, 40);
  while ( _InterlockedIncrement((volatile signed __int32 *)(v4 + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  NtfsInitializeLocalIrpContext(0LL, &v45);
  v42 = NtfsInitializeTopLevelIrp((__int64)v44, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v45, v42);
  v47 |= 0x10001u;
  NtfsSetIrpContextVcb((__int64)&v45, *(_QWORD *)(v4 + 16));
  v49 |= 0x80048u;
  TxfTransFreeze(a1, 0);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 3216717);
    Status = -1073741431;
    goto LABEL_54;
  }
  if ( a2 > *(_DWORD *)(a1 + 352) || !a2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 3216729;
      goto LABEL_52;
    }
LABEL_53:
    Status = -1073741811;
    goto LABEL_54;
  }
  if ( *(_DWORD *)(a1 + 448) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103352, 3216739);
    Status = -1072103352;
    goto LABEL_54;
  }
  v5 = *(_QWORD **)(a1 + 320);
  v35 = v5;
  v6 = 0;
  while ( v5 != (_QWORD *)(a1 + 320) )
  {
    v7 = (CLFS_LSN *)(v5 - 4);
    v34 = v5 - 4;
    if ( *((_DWORD *)v5 - 7) <= a2 )
    {
      v6 = 1;
      plsn2 = v7[1];
      if ( v7->offset.cidContainer < a2 )
      {
        v29 = 1;
        v7[3].offset.idxRecord |= 3u;
      }
      break;
    }
    v5 = (_QWORD *)*v5;
    v35 = v5;
  }
  if ( !v6 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 3216785;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v8);
      goto LABEL_53;
    }
    goto LABEL_53;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400u);
  v9 = (CLFS_LSN *)(a1 + 48);
  if ( ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), &plsn2) )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
    v40 = *(CLFS_LSN *)(v4 + 8920);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
    v11 = TxfActOnAllStreamsForTransaction((__int64)&v45, a1, 16LL, 4LL, 2, &v40);
    Undo = v11;
    Status = v11;
    v30 = 1;
    if ( v11 )
    {
      if ( v11 == -30 )
      {
        v12 = TxfSearchAddTxfFcbCleanupList(v48, 0LL, 5, 0, 1);
        v12[4] |= 0x200u;
        *(_DWORD *)(v48 + 396) |= 0x20u;
        v13 = *(_QWORD *)(a1 + 208);
        *((_QWORD *)v12 + 4) = v13;
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v12 + 4) + 48LL));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741608, 3216875);
        Status = -1073741608;
      }
      if ( (_BYTE)NtfsStatusDebugFlags && Status )
        NtfsStatusTraceAndDebugInternal((__int64)&v45, Status, 3216878);
      ExRaiseStatus(Status);
    }
    plsn1 = *v9;
    do
    {
      if ( !ClfsLsnGreater(&plsn1, &plsn2) )
        break;
      v31 = 1;
      Undo = TxfTransDoNextUndo((int)&v45);
      Status = Undo;
    }
    while ( Undo >= 0 );
  }
  else
  {
    plsn1 = *v9;
    ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a1);
    Undo = 0;
  }
  if ( Undo < 0 )
    TxfSetupForDeferredAbortPriv(a1, Undo, "TxfRollbackToSavepoint", "txftrans.c", 5658);
  if ( v29 )
    v34[1] = *(_QWORD *)(a1 + 40);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  *(_DWORD *)(a1 + 352) = a2 - 1;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v14 = *(_QWORD **)(a1 + 192);
  v35 = v14;
  while ( v14 != (_QWORD *)(a1 + 192) )
  {
    v15 = v14 - 9;
    v43 = v14 - 9;
    v16 = *((_DWORD *)v14 - 17);
    if ( (v16 & 0x60000) != 0 )
    {
      v17 = v16 & 0xFFFDFFFF;
      *((_DWORD *)v15 + 1) = v17;
      if ( (v17 & 0x40000) != 0 )
      {
        v18 = v15[6];
        if ( v18 )
        {
          v19 = *(_QWORD *)(v18 + 8);
          if ( v19 )
          {
            if ( (*(_DWORD *)(v19 + 160) & 0x400) == 0 )
              *((_DWORD *)v15 + 1) = v17 & 0xFFFBFFFF;
          }
        }
      }
    }
    v14 = (_QWORD *)*v14;
    v35 = v14;
  }
LABEL_54:
  if ( *(_QWORD *)(a1 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)&v45);
    v46 |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a1 + 224));
    v46 &= ~0x200u;
    *(_QWORD *)(a1 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
  }
  if ( v29 )
    *((_DWORD *)v34 + 6) &= ~1u;
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 72LL), 0, 0);
  if ( v31 )
  {
    v20 = *(_QWORD *)(a1 + 184);
    while ( v20 != a1 + 176 )
    {
      v21 = (void *)v20;
      v22 = (const CLFS_LSN *)v20;
      v23 = (const CLFS_LSN ***)(v20 + 8);
      v20 = *(_QWORD *)(v20 + 8);
      if ( !ClfsLsnNull(v22 + 2) )
      {
        if ( !ClfsLsnGreater(v22 + 2, &plsn1) )
          break;
        ullOffset = v22->ullOffset;
        v25 = *v23;
        if ( *(const CLFS_LSN **)(v22->ullOffset + 8) != v22 || *v25 != v22 )
          __fastfail(3u);
        *v25 = (const CLFS_LSN *)ullOffset;
        *(_QWORD *)(ullOffset + 8) = v25;
        v26 = (PERESOURCE *)v22[4].ullOffset;
        if ( v26 )
          TxfDereferenceTxfFcb(v26, 0);
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, v21);
      }
    }
    TxfCloseHandlesForTransaction((__int64)&v45, a1, 0);
  }
  if ( v30 )
    Status = TxfActOnAllStreamsForTransaction((__int64)&v45, a1, 0LL, 0LL, 4, 0LL);
  v41 = a1;
  TxfDereferenceTransaction(&v41, 1);
  NtfsCleanupIrpContext((__int64)&v45, 0LL);
  v47 &= ~0x10000u;
  LOBYTE(v27) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)&v45, 0LL, 0, v27, 1);
  return Status;
}
