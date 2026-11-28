/*
 * XREFs of TxfRedoCreateBackupFile @ 0x1C01DCA58
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteFcb @ 0x1C00DD1B0 (NtfsDeleteFcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C0129FB8 (TxfReadTxfDataAttribute.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfCreateBackupFileInternal @ 0x1C01C9080 (TxfCreateBackupFileInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01CB3F0 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateBackupFile(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  bool TxfDataAttribute; // bl
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  int v13; // eax
  int v14; // ebx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // ecx
  __int64 v20; // r15
  __int64 v21; // r8
  __int64 v22; // r9
  BOOL v23; // eax
  __int64 v24; // rax
  _QWORD *v25; // rcx
  PERESOURCE *v26; // rcx
  int v27; // [rsp+20h] [rbp-118h]
  char v28; // [rsp+70h] [rbp-C8h]
  __int64 v29; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+88h] [rbp-B0h]
  _QWORD *v32; // [rsp+90h] [rbp-A8h]
  __int64 *v33; // [rsp+98h] [rbp-A0h]
  __int64 v34[2]; // [rsp+A0h] [rbp-98h] BYREF
  _BYTE v35[16]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-78h]
  _QWORD v37[2]; // [rsp+E8h] [rbp-50h] BYREF

  v31 = a4;
  v34[1] = a1;
  v7 = (__int64 *)a2[26];
  v33 = v7;
  v8 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v28 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x68u )
    TxfRaiseBoundsCheckFailure();
  ExAcquireFastMutex((PFAST_MUTEX)(v7[3] + 472));
  v9 = *(_QWORD *)(a3 + 80);
  if ( v7[86] < v9 )
    v7[86] = v9;
  ExReleaseFastMutex((PFAST_MUTEX)(v7[3] + 472));
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7[10] + 168), v7[10], 0);
  TxfDataAttribute = TxfReadTxfDataAttribute(a1, *(_QWORD *)(v7[10] + 168), (__int64)v35);
  NtfsReleaseFcb(a1, *(_QWORD *)(v7[10] + 168));
  if ( !TxfDataAttribute )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18056, "Status", -1073741566);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3229321);
    ExRaiseStatus(-1073741566);
  }
  v11 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList);
  v32 = v11;
  memset(v11, 0, 0x28uLL);
  v37[1] = 0LL;
  v12 = (_QWORD *)(a3 + 80);
  v37[0] = *(_QWORD *)(a3 + 80);
  if ( (int)TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64)v37, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, v34, &v29) < 0 )
  {
    if ( v36 >= *v12 )
      goto LABEL_48;
    v13 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, v34, &v29);
    v14 = v13;
    if ( v13 == -1072103368 )
      goto LABEL_48;
    if ( v13 < 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18148, "Status", v13);
      if ( v14 == -1073741801
        || (v15 = (unsigned int)(v14 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v14 == -1072037845
             || v14 == -1073741202
             || v14 == -1073741435
             || v14 == -1073741496
             || (v17 = (unsigned int)(v14 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || (unsigned int)(v14 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v14 + 1073741811))
             || v14 == -2147483626
             || v14 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3229413);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3229414);
      ExRaiseStatus(-1073741566);
    }
    v20 = *(_QWORD *)(*(_QWORD *)(v29 + 24) + 168LL);
    NtfsAcquireExclusiveVcb(a1, v7[2], 0);
    v28 = 1;
    if ( (*(_DWORD *)(v7[2] + 4) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3229432);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3229432LL);
    }
    NtfsAcquireExclusiveFcb(a1, v20, 0LL, 0);
    NtfsAcquireExclusiveScbEx(a1, v7[10], 0);
    v29 = 0LL;
    v12 = (_QWORD *)(a3 + 80);
    TxfCreateBackupFileInternal(a1, (__int64)v7, (__int64 *)(a3 + 80), v20, &v29, &v30);
    v23 = v31 && (*(_DWORD *)(v20 + 4) & 0x100000) == 0;
    TxfUpdateTxfDataAttributeMembers(a1, v20, v21, v22, v27, 0, v23, (_QWORD *)v31, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    v8 = v30;
  }
  v11[3] = *v12;
  if ( v8 )
  {
    v24 = *(_QWORD *)(v8 + 296);
    if ( v24 )
    {
      v11[4] = v24;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6240LL));
      ++*(_WORD *)(v11[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v11[4] + 40LL) + 16LL) + 6240LL));
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3] + 80LL), 1u);
  v25 = (_QWORD *)a2[23];
  *v11 = a2 + 22;
  v11[1] = v25;
  if ( (_QWORD *)*v25 != a2 + 22 )
    __fastfail(3u);
  *v25 = v11;
  a2[23] = v11;
  ExReleaseResourceLite((PERESOURCE)(a2[3] + 80LL));
  v11 = 0LL;
  v32 = 0LL;
LABEL_48:
  if ( v28 )
    ExReleaseResourceLite((PERESOURCE)(v7[2] + 2176));
  if ( v11 )
  {
    v26 = (PERESOURCE *)v11[4];
    if ( v26 )
      TxfDereferenceTxfFcb(v26, 0);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, v11);
  }
}
