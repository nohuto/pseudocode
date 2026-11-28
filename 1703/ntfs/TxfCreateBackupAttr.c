/*
 * XREFs of TxfCreateBackupAttr @ 0x1C01E4F38
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 * Callees:
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00136E8 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfAttachBackupAttributeToTxfVscb @ 0x1C0047E50 (TxfAttachBackupAttributeToTxfVscb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00EF280 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C01AFCE8 (NtfsFlushFcb.c)
 *     NtfsAcquireQuotaControl @ 0x1C01C95C0 (NtfsAcquireQuotaControl.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C01E7168 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01EBC14 (TxfWriteMoveAttrLogRecord.c)
 */

char __fastcall TxfCreateBackupAttr(__int64 a1, int a2, __int64 a3, _QWORD *a4, __int64 a5, int a6, int a7)
{
  PFILE_OBJECT v10; // rdi
  char v11; // r12
  __int64 v12; // r14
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
  __int64 v23; // rdx
  PSLIST_ENTRY v24; // rcx
  int v26; // [rsp+20h] [rbp-B8h]
  int v27; // [rsp+20h] [rbp-B8h]
  int v28; // [rsp+28h] [rbp-B0h]
  size_t v29; // [rsp+40h] [rbp-98h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-68h] BYREF
  __int64 v31; // [rsp+78h] [rbp-60h] BYREF
  __int64 v32; // [rsp+80h] [rbp-58h]
  _WORD *v33; // [rsp+88h] [rbp-50h]
  PSLIST_ENTRY v34; // [rsp+90h] [rbp-48h]
  __int64 v35; // [rsp+98h] [rbp-40h]
  const void *v36; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-30h]

  v10 = 0LL;
  FileObject = 0LL;
  v11 = 0;
  v12 = 0LL;
  v32 = 0LL;
  v13 = *a4;
  v37 = *a4 + *(unsigned __int16 *)(*a4 + 10LL);
  LOWORD(v36) = 2 * *(unsigned __int8 *)(v13 + 9);
  WORD1(v36) = (_WORD)v36;
  v14 = 128LL;
  if ( *(_DWORD *)v13 == 128 )
  {
    v15 = NtfsCreateScb(a1, a3, 128, &v36, a6 == 0, 0LL, 0LL);
    v34 = v15;
    v11 = 1;
    v16 = TxfCurrentWritableVersion((__int64)v15[32].Next, 0, 1);
    v32 = v16;
    NtfsCleanupAttributeContext(v17, a4);
    NtfsFlushFcb(a1, a3, 0);
    memset(a4, 0, 0x58uLL);
    v33 = &v15[15].Next + 1;
    LODWORD(v29) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)&v15[10].Next + 1),
            (_DWORD *)(*((_QWORD *)&v15[10].Next + 1) + 8LL),
            (int)v15[15].Next,
            (PCUNICODE_STRING)(&v15[15].Next + 1),
            0LL,
            0,
            0LL,
            v29,
            (__int64)a4)
      && ((__int64)v15[31].Next & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2u,
        2643983,
        v18,
        (_DWORD *)(*((_QWORD *)&v15[10].Next + 1) + 8LL),
        *((_QWORD *)&v15[10].Next + 1));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90028580FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2643983LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *((_QWORD *)&v15[10].Next + 1) + 8,
        *((_QWORD *)&v15[10].Next + 1),
        2643983LL);
    }
    TxfPrepareToMoveAttribute(a1, a3, a5, (_DWORD)a4, a7);
    v35 = *a4;
    v37 = v35 + *(unsigned __int16 *)(v35 + 10);
    v31 = TxfWriteMoveAttrLogRecord(a1, a2, a3, (int)a5 + 296, v35, 0LL);
    if ( a6 )
      NtfsAcquireQuotaControl(a1, *(_QWORD *)(a3 + 200));
    TxfMoveAttrInternal(a1, a3, a4, v28, (__int64)&FileObject);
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
      v26,
      0,
      ((*(_DWORD *)(a5 + 4) >> 20) & 1) == 0,
      &v31,
      &v31,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a3,
      v21,
      v22,
      v27,
      0,
      ((*(_DWORD *)(a3 + 4) >> 20) & 1) == 0,
      &v31,
      &v31,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL));
    if ( a6 )
      NtfsReleaseQuotaControlIfOwned(a1, v23, v14);
    if ( !*(_QWORD *)(v16 + 112) )
    {
      TxfAttachBackupAttributeToTxfVscb(v16, (__int64)FileObject);
      FileObject = 0LL;
    }
    _InterlockedOr((volatile signed __int32 *)(v16 + 8), 4u);
    if ( !*v33 )
    {
      v24 = v34;
      if ( *((__int16 *)&v34[27].Next + 6) < 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 304) + 4LL) |= 0x20u;
      if ( *((_BYTE *)&v24[27].Next + 12) )
        *(_DWORD *)(*(_QWORD *)(a3 + 304) + 4LL) |= 0x10u;
      if ( (*((_WORD *)&v24[27].Next + 6) & 0x4000) != 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 304) + 4LL) |= 0x40u;
    }
    v10 = FileObject;
    v12 = v32;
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
