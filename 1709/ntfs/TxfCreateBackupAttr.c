/*
 * XREFs of TxfCreateBackupAttr @ 0x1C01F685C
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0029478 (NtfsReleaseExclusiveScbIfOwned.c)
 *     TxfCurrentWritableVersion @ 0x1C002BE8C (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfAttachBackupAttributeToTxfVscb @ 0x1C004B59C (TxfAttachBackupAttributeToTxfVscb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00E9F34 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01C3330 (NtfsFlushFcb.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DD05C (NtfsAcquireQuotaControl.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C01F81FC (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01F92CC (TxfPrepareToMoveAttribute.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01FAF9C (TxfWriteMoveAttrLogRecord.c)
 */

char __fastcall TxfCreateBackupAttr(__int64 a1, int a2, __int64 a3, _QWORD *a4, __int64 a5, int a6, int a7)
{
  PFILE_OBJECT v10; // rdi
  char v11; // r12
  volatile signed __int32 *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  PSLIST_ENTRY v15; // rdi
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  PSLIST_ENTRY v23; // rcx
  int v25; // [rsp+20h] [rbp-B8h]
  int v26; // [rsp+20h] [rbp-B8h]
  int v27; // [rsp+28h] [rbp-B0h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-68h] BYREF
  __int64 v29; // [rsp+78h] [rbp-60h] BYREF
  volatile signed __int32 *v30; // [rsp+80h] [rbp-58h]
  _WORD *v31; // [rsp+88h] [rbp-50h]
  PSLIST_ENTRY v32; // [rsp+90h] [rbp-48h]
  __int64 v33; // [rsp+98h] [rbp-40h]
  const void *v34; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-30h]

  v10 = 0LL;
  FileObject = 0LL;
  v11 = 0;
  v12 = 0LL;
  v30 = 0LL;
  v13 = *a4;
  v35 = *a4 + *(unsigned __int16 *)(*a4 + 10LL);
  LOWORD(v34) = 2 * *(unsigned __int8 *)(v13 + 9);
  WORD1(v34) = (_WORD)v34;
  v14 = 128LL;
  if ( *(_DWORD *)v13 == 128 )
  {
    v15 = NtfsCreateScb(a1, a3, 128, &v34, a6 == 0, 0LL, 0LL);
    v32 = v15;
    v11 = 1;
    v16 = TxfCurrentWritableVersion((__int64)v15[32].Next, 0, 1);
    v30 = (volatile signed __int32 *)v16;
    NtfsCleanupAttributeContext(v17, a4);
    NtfsFlushFcb(a1, a3, 0);
    memset(a4, 0, 0x58uLL);
    v31 = &v15[15].Next + 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)&v15[10].Next + 1),
            (_DWORD *)(*((_QWORD *)&v15[10].Next + 1) + 8LL),
            (int)v15[15].Next,
            (PCUNICODE_STRING)(&v15[15].Next + 1),
            0LL,
            0,
            0LL,
            0,
            (__int64)a4)
      && ((__int64)v15[31].Next & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        2643983,
        v18,
        (int *)(*((_QWORD *)&v15[10].Next + 1) + 8LL),
        *((_QWORD *)&v15[10].Next + 1),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90028580FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2643983LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *((_QWORD *)&v15[10].Next + 1) + 8,
        *((_QWORD *)&v15[10].Next + 1),
        2643983LL);
    }
    TxfPrepareToMoveAttribute(a1, a7);
    v33 = *a4;
    v35 = v33 + *(unsigned __int16 *)(v33 + 10);
    v29 = TxfWriteMoveAttrLogRecord(a1, a2, a3, (int)a5 + 296, v33, 0LL);
    if ( a6 )
      NtfsAcquireQuotaControl(a1, *(_QWORD *)(a3 + 200));
    TxfMoveAttrInternal(a1, a4, v27, (__int64)&FileObject);
    if ( a6 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a5 + 88) + 4512LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, a5);
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 88) + 4512LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, a3);
    }
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a5,
      v19,
      v20,
      v25,
      0,
      ((*(_DWORD *)(a5 + 4) >> 20) & 1) == 0,
      &v29,
      &v29,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a3,
      v21,
      v22,
      v26,
      0,
      ((*(_DWORD *)(a3 + 4) >> 20) & 1) == 0,
      &v29,
      &v29,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL));
    if ( a6 )
      NtfsReleaseQuotaControlIfOwned(a1);
    if ( !*(_QWORD *)(v16 + 112) )
    {
      TxfAttachBackupAttributeToTxfVscb(v16, (__int64)FileObject);
      FileObject = 0LL;
    }
    _InterlockedOr((volatile signed __int32 *)(v16 + 8), 4u);
    if ( !*v31 )
    {
      v23 = v32;
      if ( *((__int16 *)&v32[27].Next + 6) < 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 304) + 4LL) |= 0x20u;
      if ( *((_BYTE *)&v23[27].Next + 12) )
        *(_DWORD *)(*(_QWORD *)(a3 + 304) + 4LL) |= 0x10u;
      if ( (*((_WORD *)&v23[27].Next + 6) & 0x4000) != 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 304) + 4LL) |= 0x40u;
    }
    v10 = FileObject;
    v12 = v30;
  }
  if ( v10 )
  {
    if ( *((_QWORD *)v10 + 6) )
      CcUninitializeCacheMap(v10, 0LL, 0LL);
    if ( (*(_DWORD *)(*((_QWORD *)v10 + 3) + 184LL) & 0x4000) == 0 )
    {
      *((_DWORD *)v10 + 22) = 0;
      *((_QWORD *)v10 + 12) = 0LL;
    }
    ObfDereferenceObject(v10);
  }
  if ( v12 )
    TxfDereferenceTxfVscb(v12, 0, v14, 0);
  return v11;
}
