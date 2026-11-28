/*
 * XREFs of TxfRedoCreateBackupFile @ 0x1C01EC244
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C012E540 (TxfReadTxfDataAttribute.c)
 *     TxfCreateBackupFileInternal @ 0x1C01CA2F0 (TxfCreateBackupFileInternal.c)
 *     TxfDereferenceTxfFcb @ 0x1C01CC29C (TxfDereferenceTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01D1414 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateBackupFile(_QWORD *a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  bool TxfDataAttribute; // bl
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  int v13; // eax
  int v14; // ebx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // ecx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r15
  __int64 v21; // r8
  __int64 v22; // r9
  BOOL v23; // eax
  __int64 v24; // rax
  _QWORD *v25; // rcx
  PERESOURCE *v26; // rcx
  int v27; // [rsp+20h] [rbp-128h]
  char v28; // [rsp+70h] [rbp-D8h]
  __int64 v30; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+90h] [rbp-B8h] BYREF
  _QWORD *v32; // [rsp+98h] [rbp-B0h]
  __int64 v33[3]; // [rsp+A0h] [rbp-A8h] BYREF
  _BYTE v34[16]; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-80h]
  _QWORD v36[2]; // [rsp+F0h] [rbp-58h] BYREF

  v33[1] = (__int64)a1;
  v7 = a2[26];
  v33[2] = v7;
  v8 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v28 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x68u )
    TxfRaiseBoundsCheckFailure();
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 24) + 472LL));
  v9 = *(_QWORD *)(a3 + 80);
  if ( *(_QWORD *)(v7 + 688) < v9 )
    *(_QWORD *)(v7 + 688) = v9;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 24) + 472LL));
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 80) + 168LL), *(_QWORD *)(v7 + 80), 0);
  TxfDataAttribute = TxfReadTxfDataAttribute((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 80) + 168LL), (__int64)v34);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 80) + 168LL));
  if ( !TxfDataAttribute )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18068, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 3229333LL);
    ExRaiseStatus(-1073741566);
  }
  v11 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
  v32 = v11;
  memset(v11, 0, 0x28uLL);
  v36[1] = 0LL;
  v12 = (_QWORD *)(a3 + 80);
  v36[0] = *(_QWORD *)(a3 + 80);
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              (__int64)a2,
              a3,
              (__int64)v36,
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              v33,
              &v30) < 0 )
  {
    if ( v35 >= *v12 )
      goto LABEL_48;
    v13 = TxfOpenFileCheckId((__int64)a1, (__int64)a2, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, v33, &v30);
    v14 = v13;
    if ( v13 == -1072103368 )
      goto LABEL_48;
    if ( v13 < 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18160, "Status", v13);
      if ( v14 == -1073741801
        || (v15 = (unsigned int)(v14 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v14 == -1072037841
             || v14 == -1072037845
             || v14 == -1073741496
             || (unsigned int)(v14 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v14 + 1073741811))
             || (v18 = (unsigned int)(v14 + 1073741667), (unsigned int)v18 <= 0x23)
             && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || v14 == -1073741202
             || v14 == -2147483626
             || v14 == -1073741435 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3229425LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 3229426LL);
      ExRaiseStatus(-1073741566);
    }
    v20 = *(_QWORD *)(*(_QWORD *)(v30 + 24) + 168LL);
    NtfsAcquireExclusiveVcb((__int64)a1, *(struct _ERESOURCE **)(v7 + 16), 0);
    v28 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 16) + 4LL) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 3229444LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3229444LL);
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v20, 0LL, 0);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 80), 0);
    v30 = 0LL;
    v12 = (_QWORD *)(a3 + 80);
    TxfCreateBackupFileInternal(a1, v7, (__int64 *)(a3 + 80), v20, &v30, &v31);
    v23 = a4 && (*(_DWORD *)(v20 + 4) & 0x100000) == 0;
    TxfUpdateTxfDataAttributeMembers((__int64)a1, v20, v21, v22, v27, 0, v23, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v8 = v31;
  }
  v11[3] = *v12;
  if ( v8 )
  {
    v24 = *(_QWORD *)(v8 + 296);
    if ( v24 )
    {
      v11[4] = v24;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6248LL));
      ++*(_WORD *)(v11[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v11[4] + 40LL) + 16LL) + 6248LL));
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3] + 80LL), 1u);
  v25 = (_QWORD *)a2[23];
  if ( (_QWORD *)*v25 != a2 + 22 )
    __fastfail(3u);
  *v11 = a2 + 22;
  v11[1] = v25;
  *v25 = v11;
  a2[23] = v11;
  ExReleaseResourceLite((PERESOURCE)(a2[3] + 80LL));
  v11 = 0LL;
  v32 = 0LL;
LABEL_48:
  if ( v28 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 16) + 2184LL));
  if ( v11 )
  {
    v26 = (PERESOURCE *)v11[4];
    if ( v26 )
      TxfDereferenceTxfFcb(v26, 0);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v11);
  }
}
