/*
 * XREFs of TxfRedoCreateBackupFile @ 0x1C01FCAF0
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C01465E4 (TxfReadTxfDataAttribute.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 *     TxfCreateBackupFileInternal @ 0x1C01E5A5C (TxfCreateBackupFileInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01E8A58 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateBackupFile(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  bool TxfDataAttribute; // bl
  __int64 v11; // r8
  _QWORD *v12; // rdi
  int v13; // eax
  int v14; // ebx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // ecx
  __int64 v20; // r15
  _QWORD *v21; // r13
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  __int64 v25; // rax
  _QWORD *v26; // rcx
  PERESOURCE *v27; // rcx
  int v28; // [rsp+20h] [rbp-128h]
  char v29; // [rsp+70h] [rbp-D8h]
  __int64 *v30; // [rsp+78h] [rbp-D0h]
  __int64 v31; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+90h] [rbp-B8h] BYREF
  _QWORD *v33; // [rsp+98h] [rbp-B0h]
  __int64 v34; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-A0h]
  __int64 v36; // [rsp+B0h] [rbp-98h]
  __int64 *v37; // [rsp+B8h] [rbp-90h]
  _BYTE v38[16]; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-78h]
  _QWORD v40[2]; // [rsp+F8h] [rbp-50h] BYREF

  v35 = a4;
  v36 = a1;
  v7 = (__int64 *)a2[26];
  v37 = v7;
  v8 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v29 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x68u )
    TxfRaiseBoundsCheckFailure();
  ExAcquireFastMutex((PFAST_MUTEX)(v7[3] + 472));
  v30 = (__int64 *)(a3 + 80);
  v9 = *(_QWORD *)(a3 + 80);
  if ( v7[86] < v9 )
    v7[86] = v9;
  ExReleaseFastMutex((PFAST_MUTEX)(v7[3] + 472));
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7[10] + 168), v7[10], 0);
  TxfDataAttribute = TxfReadTxfDataAttribute(a1, *(_QWORD *)(v7[10] + 168), (__int64)v38);
  NtfsReleaseFcb(a1, *(_QWORD *)(v7[10] + 168), v11);
  if ( !TxfDataAttribute )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18037, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3229302LL);
    ExRaiseStatus(-1073741566);
  }
  v12 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList);
  v33 = v12;
  memset(v12, 0, 0x28uLL);
  v40[1] = 0LL;
  v40[0] = *(_QWORD *)(a3 + 80);
  if ( (int)TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64)v40, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v34, &v31) >= 0 )
  {
    v21 = (_QWORD *)(a3 + 80);
  }
  else
  {
    if ( v39 >= *(_QWORD *)(a3 + 80) )
      goto LABEL_48;
    v13 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v34, &v31);
    v14 = v13;
    if ( v13 == -1072103368 )
      goto LABEL_48;
    if ( v13 < 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18129, "Status", v13);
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3229394LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3229395LL);
      ExRaiseStatus(-1073741566);
    }
    v20 = *(_QWORD *)(*(_QWORD *)(v31 + 24) + 168LL);
    NtfsAcquireExclusiveVcb(a1, v7[2], 0);
    v29 = 1;
    if ( (*(_DWORD *)(v7[2] + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3229413LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3229413LL);
    }
    NtfsAcquireExclusiveFcb(a1, v20, 0LL, 0);
    NtfsAcquireExclusiveScbEx(a1, v7[10], 0);
    v31 = 0LL;
    v21 = (_QWORD *)(a3 + 80);
    TxfCreateBackupFileInternal(a1, (__int64)v7, v30, v20, &v31, &v32);
    if ( !v35 || (v24 = 1, (*(_DWORD *)(v20 + 4) & 0x100000) != 0) )
      v24 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v20, v22, v23, v28, 0, v24, (_QWORD *)v35, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    v8 = v32;
  }
  v12[3] = *v21;
  if ( v8 )
  {
    v25 = *(_QWORD *)(v8 + 304);
    if ( v25 )
    {
      v12[4] = v25;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v25 + 40) + 16LL) + 6296LL));
      ++*(_WORD *)(v12[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v12[4] + 40LL) + 16LL) + 6296LL));
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3] + 80LL), 1u);
  v26 = (_QWORD *)a2[23];
  if ( (_QWORD *)*v26 != a2 + 22 )
    __fastfail(3u);
  *v12 = a2 + 22;
  v12[1] = v26;
  *v26 = v12;
  a2[23] = v12;
  ExReleaseResourceLite((PERESOURCE)(a2[3] + 80LL));
  v12 = 0LL;
  v33 = 0LL;
LABEL_48:
  if ( v29 )
    ExReleaseResourceLite((PERESOURCE)(v7[2] + 2232));
  if ( v12 )
  {
    v27 = (PERESOURCE *)v12[4];
    if ( v27 )
      TxfDereferenceTxfFcb(v27, 0);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, v12);
  }
}
