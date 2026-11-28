/*
 * XREFs of TxfCreateBackupAttr @ 0x1C01C97E4
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C004711C (TxfOverwriteAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyFixupQuota @ 0x1C000EF4C (NtfsConditionallyFixupQuota.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0021E20 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfAttachBackupAttributeToTxfVscb @ 0x1C004579C (TxfAttachBackupAttributeToTxfVscb.c)
 *     TxfCurrentWritableVersion @ 0x1C00460D0 (TxfCurrentWritableVersion.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00F6E84 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C0190F54 (NtfsFlushFcb.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AAF8C (NtfsAcquireQuotaControl.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 *     TxfMoveAttrInternal @ 0x1C01CE1B4 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01D0C0C (TxfPrepareToMoveAttribute.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01D5EB0 (TxfWriteMoveAttrLogRecord.c)
 */

char __fastcall TxfCreateBackupAttr(__int64 a1, int a2, __int64 a3, _QWORD *a4, __int64 a5, int a6, int a7)
{
  PFILE_OBJECT v10; // rdi
  char v11; // r12
  __int64 v12; // r14
  __int64 v13; // rcx
  PSLIST_ENTRY v14; // rdi
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  PSLIST_ENTRY v24; // rcx
  __int64 v25; // rax
  int v27; // [rsp+20h] [rbp-B8h]
  int v28; // [rsp+20h] [rbp-B8h]
  int v29; // [rsp+28h] [rbp-B0h]
  size_t v30; // [rsp+40h] [rbp-98h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-68h] BYREF
  __int64 v32; // [rsp+78h] [rbp-60h] BYREF
  int v33[2]; // [rsp+80h] [rbp-58h]
  _WORD *v34; // [rsp+88h] [rbp-50h]
  PSLIST_ENTRY v35; // [rsp+90h] [rbp-48h]
  __int64 v36; // [rsp+98h] [rbp-40h]
  const void *v37; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-30h]

  v10 = 0LL;
  FileObject = 0LL;
  v11 = 0;
  v12 = 0LL;
  *(_QWORD *)v33 = 0LL;
  v13 = *a4;
  v38 = *a4 + *(unsigned __int16 *)(*a4 + 10LL);
  LOWORD(v37) = 2 * *(unsigned __int8 *)(v13 + 9);
  WORD1(v37) = (_WORD)v37;
  if ( *(_DWORD *)v13 == 128 )
  {
    v14 = NtfsCreateScb(a1, a3, 128, &v37, a6 == 0, 0LL, 0LL);
    v35 = v14;
    v11 = 1;
    v15 = TxfCurrentWritableVersion((__int64)v14[32].Next, 0, 1);
    *(_QWORD *)v33 = v15;
    NtfsCleanupAttributeContext(v16, a4);
    NtfsFlushFcb(a1, a3, 0);
    memset(a4, 0, 0x58uLL);
    v34 = &v14[15].Next + 1;
    LODWORD(v30) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)&v14[10].Next + 1),
            (_DWORD *)(*((_QWORD *)&v14[10].Next + 1) + 8LL),
            (unsigned int)v14[15].Next,
            (const UNICODE_STRING *)(&v14[15].Next + 1),
            0LL,
            0,
            0LL,
            v30,
            (__int64)a4)
      && ((__int64)v14[31].Next & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2u,
        2644074,
        v17,
        (_DWORD *)(*((_QWORD *)&v14[10].Next + 1) + 8LL),
        *((_QWORD *)&v14[10].Next + 1));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90028586ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2644074LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *((_QWORD *)&v14[10].Next + 1) + 8,
        *((_QWORD *)&v14[10].Next + 1),
        2644074LL);
    }
    TxfPrepareToMoveAttribute(a1, a3, a5, a4, a7);
    v36 = *a4;
    v38 = v36 + *(unsigned __int16 *)(v36 + 10);
    v32 = TxfWriteMoveAttrLogRecord(a1, a2, a3, (int)a5 + 288, v36, 0LL);
    if ( a6 )
      NtfsAcquireQuotaControl(a1, *(_QWORD *)(a3 + 200));
    TxfMoveAttrInternal(a1, a3, a4, v29, (__int64)&FileObject);
    if ( a6 )
    {
      NtfsConditionallyFixupQuota(a1, a5);
      NtfsConditionallyFixupQuota(a1, a3);
    }
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a5,
      v18,
      v19,
      v27,
      0,
      ((*(_DWORD *)(a5 + 4) >> 20) & 1) == 0,
      &v32,
      &v32,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a3,
      v20,
      v21,
      v28,
      0,
      ((*(_DWORD *)(a3 + 4) >> 20) & 1) == 0,
      &v32,
      &v32,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL));
    if ( a6 )
      NtfsReleaseQuotaControlIfOwned(a1, v22, v23);
    if ( !*(_QWORD *)(v15 + 112) )
    {
      TxfAttachBackupAttributeToTxfVscb(v15, (__int64)FileObject);
      FileObject = 0LL;
    }
    _InterlockedOr((volatile signed __int32 *)(v15 + 8), 4u);
    if ( !*v34 )
    {
      v24 = v35;
      if ( *((__int16 *)&v35[27].Next + 6) < 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 296) + 4LL) |= 0x20u;
      if ( *((_BYTE *)&v24[27].Next + 12) )
        *(_DWORD *)(*(_QWORD *)(a3 + 296) + 4LL) |= 0x10u;
      if ( (*((_WORD *)&v24[27].Next + 6) & 0x4000) != 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 296) + 4LL) |= 0x40u;
    }
    v10 = FileObject;
    v12 = *(_QWORD *)v33;
  }
  if ( v10 )
  {
    if ( *((_QWORD *)v10 + 6) )
      CcUninitializeCacheMap(v10, 0LL, 0LL);
    v25 = *((_QWORD *)v10 + 3);
    if ( v25 && (*(_DWORD *)(v25 + 184) & 0x4000) == 0 )
    {
      *((_DWORD *)v10 + 22) = 0;
      *((_QWORD *)v10 + 12) = 0LL;
    }
    ObfDereferenceObject(v10);
  }
  if ( v12 )
    TxfDereferenceTxfVscb(v12);
  return v11;
}
