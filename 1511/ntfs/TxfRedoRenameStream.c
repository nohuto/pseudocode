/*
 * XREFs of TxfRedoRenameStream @ 0x1C01DEF14
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C00176A4 (NtfsReleaseAllResources.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00EF570 (NtfsAddPagingIoToFcb.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCloseHandlesForTransaction @ 0x1C0135A58 (TxfCloseHandlesForTransaction.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C0184CB4 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C0197498 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C01AD6A0 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AEB4C (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRenameStream(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // rax
  WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  const CLFS_LSN *v12; // rsi
  unsigned int i; // ecx
  const CLFS_LSN *v14; // rdx
  __int64 v15; // r14
  __int64 v16; // rbx
  __int64 ullOffset; // rdx
  __int64 v18; // rcx
  char v19; // r12
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  __int64 v25; // rcx
  unsigned __int16 v26; // ax
  __int64 v27; // rcx
  unsigned __int16 v28; // ax
  int v29; // [rsp+60h] [rbp-158h]
  char v30; // [rsp+B0h] [rbp-108h]
  char v31; // [rsp+B1h] [rbp-107h] BYREF
  char v32; // [rsp+B2h] [rbp-106h]
  __int64 v33; // [rsp+B8h] [rbp-100h] BYREF
  NTSTATUS v34; // [rsp+C0h] [rbp-F8h]
  int v35[2]; // [rsp+C8h] [rbp-F0h] BYREF
  unsigned int v36; // [rsp+D0h] [rbp-E8h]
  __int64 v37; // [rsp+D8h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+E0h] [rbp-D8h] BYREF
  CLFS_LSN plsn1; // [rsp+E8h] [rbp-D0h] BYREF
  UNICODE_STRING v40; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+100h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+108h] [rbp-B0h] BYREF
  __int16 v43; // [rsp+110h] [rbp-A8h]
  __int16 v44; // [rsp+112h] [rbp-A6h]
  __int64 v45; // [rsp+118h] [rbp-A0h]
  __int64 v46; // [rsp+120h] [rbp-98h] BYREF
  __int64 v47[12]; // [rsp+130h] [rbp-88h] BYREF

  v41 = 0LL;
  *(_QWORD *)v35 = 0LL;
  v37 = 0LL;
  v33 = 0LL;
  v42 = 0LL;
  v31 = 0;
  v32 = 0;
  memset(v47, 0, 0x58uLL);
  v44 = 2 * *(_WORD *)(a3 + 96);
  v43 = v44;
  if ( v44 )
    v8 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v8 = 0LL;
  v45 = v8;
  v40.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v40.Length = v40.MaximumLength;
  if ( v40.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v9 = 0LL;
  v40.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              a3 + 80,
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              &v31,
              &v46,
              &v38) >= 0 )
  {
    NtfsDecodeFileObject(a1, v38, (__int64)&v41, v35, (__int64)&v37, (__int64)&v42, 1);
    v12 = *(const CLFS_LSN **)v35;
    if ( !*(_QWORD *)(*(_QWORD *)v35 + 104LL) )
    {
      NtfsAcquireExclusiveFcb(a1, *(__int64 *)v35, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, (__int64)v12, 0);
      NtfsReleaseFcb(a1, (__int64)v12);
    }
    NtfsAcquirePagingResourceExclusive(v11, (__int64)v12, 1u);
    for ( i = 0; ; ++i )
    {
      v36 = i;
      if ( i >= 2 )
        break;
      v14 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
      if ( !v14 || v14 == v12 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v12;
        break;
      }
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v12, 0LL, 0);
    v15 = v37;
    if ( (*(_DWORD *)(v37 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3233072);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, v35[0], 3233072LL);
    }
    plsn1 = v12[27];
    if ( ClfsLsnLess(v12 + 27, v12 + 29) )
      plsn1 = v12[29];
    if ( ClfsLsnLess(&plsn1, a4) && !v31 )
    {
      NtfsFlushFcb(a1, (__int64)v12, 0);
      v30 = NtfsLookupInFileRecord(a1, (__int64)v12, &v12[1], *(_DWORD *)(a3 + 108), &v40, 0LL, 1, 0LL, 0, (__int64)v47);
      v34 = NtOfsCreateAttributeEx(a1, (__int64)v12, &v40, 128, 1, 0, (PSLIST_ENTRY *)&v33);
      if ( v34 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v34, 3233140);
        NtfsRaiseStatusInternal(a1, v34, 0, v35[0], 3233140LL);
      }
      v16 = v33;
      if ( *(_QWORD *)(v33 + 32) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3233156);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, v35[0], 3233156LL);
      }
      ullOffset = v12[25].ullOffset;
      if ( ullOffset )
        NtfsAcquireQuotaControl(a1, ullOffset);
      NtfsSnapshotScb(a1, v15);
      NtfsSnapshotScb(a1, v16);
      if ( *(_WORD *)(v15 + 248) && *(_WORD *)(v16 + 248) )
        v19 = v32;
      else
        v19 = 1;
      if ( *(_QWORD *)(v16 + 24) )
      {
        if ( (*(_DWORD *)(v16 + 184) & 8) != 0 )
        {
          if ( !v30 )
          {
            NtfsCleanupAttributeContext(v18, v47);
            memset(v47, 0, 0x58uLL);
          }
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v16 + 168),
                  (_DWORD *)(*(_QWORD *)(v16 + 168) + 8LL),
                  *(_DWORD *)(v16 + 240),
                  (PCUNICODE_STRING)(v16 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v47)
            && (*(_DWORD *)(v16 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS(
              a1,
              2u,
              3233204,
              0LL,
              (_DWORD *)(*(_QWORD *)(v16 + 168) + 8LL),
              *(_QWORD *)(v16 + 168));
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003155B4LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3233204);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v16 + 168) + 8, *(_QWORD *)(v16 + 168), 3233204LL);
          }
          if ( !*(_BYTE *)(v47[0] + 8) )
            NtfsConvertToNonresident(a1, (__int64)v12, v47[0], 1, v47);
        }
        if ( !*(_QWORD *)(v16 + 264) )
          NtfsCreateInternalAttributeStream(a1, v16, 0, 0, (__int64)&unk_1C0050590, 0LL);
        NtfsDeleteAllocation(
          a1,
          *(_FILE_OBJECT **)(v16 + 264),
          (struct _CC_FILE_SIZES *)v16,
          0LL,
          0x7FFFFFFFFFFFFFFFLL,
          1,
          1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      NtfsCleanupAttributeContext(v18, v47);
      v20 = *(_QWORD *)(v15 + 512);
      if ( v20 )
        NtfsGrowNameBuffer((const void **)(v20 + 8), *(_WORD *)(v16 + 248));
      v21 = *(_QWORD *)(v16 + 512);
      if ( v21 )
        NtfsGrowNameBuffer((const void **)(v21 + 8), *(_WORD *)(v15 + 248));
      NtfsRenameAttributePriv(a1, v15, v16, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v15 + 444));
      if ( !a4 || (v24 = 1, (v12->offset.cidContainer & 0x100000) != 0) )
        v24 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, (__int64)v12, v22, v23, v29, 0, v24, a4, a4, 0LL, 0LL, 0LL, 0LL);
      NtfsCommitCurrentTransaction(a1);
      *(_DWORD *)(v38 + 80) |= 0x1000u;
      if ( v19 )
        NtfsUpdateDefaultDataScb(v15, v16);
      v25 = *(_QWORD *)(v15 + 512);
      if ( v25 )
      {
        v26 = *(_WORD *)(v15 + 248);
        if ( v26 )
          memmove(*(void **)(v25 + 16), *(const void **)(v15 + 256), v26);
        *(_WORD *)(*(_QWORD *)(v15 + 512) + 8LL) = *(_WORD *)(v15 + 248);
      }
      v27 = *(_QWORD *)(v16 + 512);
      if ( v27 )
      {
        v28 = *(_WORD *)(v16 + 248);
        if ( v28 )
          memmove(*(void **)(v27 + 16), *(const void **)(v16 + 256), v28);
        *(_WORD *)(*(_QWORD *)(v16 + 512) + 8LL) = *(_WORD *)(v16 + 248);
      }
      NtfsDecrementCloseCounts(a1, v16, 0, 1, 0, 1, 0LL);
      *(_QWORD *)(v16 + 448) = 0LL;
      *(_QWORD *)(v16 + 24) = 0LL;
      *(_QWORD *)(v16 + 32) = 0LL;
      if ( (*(_DWORD *)(v16 + 184) & 0x200) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 3233331);
        v16 = v33;
      }
      *(_QWORD *)(v16 + 40) = 0LL;
      *(_DWORD *)(v16 + 240) = 0;
      *(_DWORD *)(v16 + 496) |= 0x40u;
      NtfsTeardownStructures(a1, v16, 0LL, 0, 0LL);
      NtfsReleaseAllResources(a1);
      TxfCloseHandlesForTransaction(a1, a2, 0);
      v33 = 0LL;
    }
  }
  NtfsCleanupAttributeContext(v10, v47);
}
