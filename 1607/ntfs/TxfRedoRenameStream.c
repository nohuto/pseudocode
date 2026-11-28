/*
 * XREFs of TxfRedoRenameStream @ 0x1C01EEBB8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseAllResources @ 0x1C001C128 (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00F016C (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C0179A1C (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C0190F54 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C01A973C (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AAF8C (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01E070C (TxfCloseHandlesForTransaction.c)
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
  __int64 ullOffset; // rdx
  __int64 v17; // rbx
  __int64 v18; // rcx
  _QWORD *v19; // r12
  __int64 v20; // rbx
  __int64 v21; // r9
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r13
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // eax
  __int64 v29; // rcx
  unsigned __int16 v30; // ax
  __int64 v31; // rcx
  __int64 v32; // rbx
  unsigned __int16 v33; // ax
  __int64 v34; // rbx
  signed __int64 *v35; // r15
  int v36; // eax
  __int64 v37; // r12
  __int64 v38; // r14
  int v39; // r8d
  signed __int64 v40; // rdx
  bool v41; // zf
  signed __int64 v42; // r12
  int v43; // edx
  __int64 v44; // rcx
  bool v45; // zf
  __int64 v46; // rbx
  __int64 v47; // rbx
  signed __int64 *v48; // r15
  int v49; // eax
  __int64 v50; // r14
  int v51; // r8d
  signed __int64 v52; // rdx
  bool v53; // zf
  signed __int64 v54; // r12
  int v55; // edx
  __int64 v56; // rcx
  bool v57; // zf
  __int64 v58; // rbx
  int v59; // [rsp+20h] [rbp-168h]
  size_t v60; // [rsp+40h] [rbp-148h]
  size_t v61; // [rsp+40h] [rbp-148h]
  char v62; // [rsp+70h] [rbp-118h]
  __int64 v63; // [rsp+78h] [rbp-110h] BYREF
  char v64; // [rsp+80h] [rbp-108h] BYREF
  char v65; // [rsp+81h] [rbp-107h]
  int v66; // [rsp+84h] [rbp-104h]
  int v67[2]; // [rsp+88h] [rbp-100h] BYREF
  __int64 v68; // [rsp+90h] [rbp-F8h]
  unsigned int v69; // [rsp+98h] [rbp-F0h]
  __int64 v70; // [rsp+A0h] [rbp-E8h] BYREF
  CLFS_LSN plsn1; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v72; // [rsp+B0h] [rbp-D8h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+B8h] [rbp-D0h] BYREF
  __int64 v74; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v75; // [rsp+D0h] [rbp-B8h] BYREF
  __int16 v76; // [rsp+D8h] [rbp-B0h]
  __int16 v77; // [rsp+DAh] [rbp-AEh]
  __int64 v78; // [rsp+E0h] [rbp-A8h]
  __int64 v79; // [rsp+E8h] [rbp-A0h] BYREF
  __int64 v80[19]; // [rsp+F0h] [rbp-98h] BYREF

  v75 = 0LL;
  *(_QWORD *)v67 = 0LL;
  v70 = 0LL;
  v63 = 0LL;
  v74 = 0LL;
  v62 = 0;
  v64 = 0;
  v65 = 0;
  memset(v80, 0, 0x58uLL);
  v77 = 2 * *(_WORD *)(a3 + 96);
  v76 = v77;
  if ( v77 )
    v8 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v8 = 0LL;
  v78 = v8;
  ConstantNameB.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  ConstantNameB.Length = ConstantNameB.MaximumLength;
  if ( ConstantNameB.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v9 = 0LL;
  ConstantNameB.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              a3 + 80,
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              &v64,
              &v79,
              &v72) >= 0 )
  {
    NtfsDecodeFileObject(a1, v72, (__int64)&v75, v67, (__int64)&v70, (__int64)&v74, 1);
    v12 = *(const CLFS_LSN **)v67;
    if ( !*(_QWORD *)(*(_QWORD *)v67 + 104LL) )
    {
      NtfsAcquireExclusiveFcb(a1, *(__int64 *)v67, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, (__int64)v12, 0);
      NtfsReleaseFcb(a1, (__int64)v12);
    }
    NtfsAcquirePagingResourceExclusive(v11, (__int64)v12, 1u);
    for ( i = 0; ; ++i )
    {
      v69 = i;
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
    v15 = v70;
    if ( (*(_DWORD *)(v70 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3233084LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, v67[0], 3233084LL);
    }
    plsn1 = v12[27];
    if ( ClfsLsnLess(v12 + 27, v12 + 29) )
      plsn1 = v12[29];
    if ( ClfsLsnLess(&plsn1, a4) && !v64 )
    {
      NtfsFlushFcb(a1, (__int64)v12, 0);
      LODWORD(v60) = 0;
      v62 = NtfsLookupInFileRecord(
              a1,
              (__int64)v12,
              &v12[1],
              *(_DWORD *)(a3 + 108),
              &ConstantNameB,
              0LL,
              1,
              0LL,
              v60,
              (__int64)v80);
      v66 = NtOfsCreateAttributeEx(a1, (__int64)v12, &ConstantNameB, 0x80u, 1, 0, (PSLIST_ENTRY *)&v63);
      if ( v66 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v66, 3233152LL);
        NtfsRaiseStatusInternal(a1, v66, 0, v67[0], 3233152LL);
      }
      v68 = v63;
      if ( *(_QWORD *)(v63 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3233168LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, v67[0], 3233168LL);
      }
      ullOffset = v12[25].ullOffset;
      if ( ullOffset )
        NtfsAcquireQuotaControl(a1, ullOffset);
      NtfsSnapshotScb(a1, v15);
      v17 = v63;
      NtfsSnapshotScb(a1, v63);
      if ( !*(_WORD *)(v15 + 248) || !*(_WORD *)(v17 + 248) )
        v65 = 1;
      v19 = (_QWORD *)(v63 + 24);
      if ( *(_QWORD *)(v63 + 24) )
      {
        if ( (*(_DWORD *)(v63 + 184) & 8) != 0 )
        {
          if ( !v62 )
          {
            NtfsCleanupAttributeContext(v18, v80);
            memset(v80, 0, 0x58uLL);
          }
          v20 = v63;
          LODWORD(v61) = 0;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v63 + 168),
                  (_DWORD *)(*(_QWORD *)(v63 + 168) + 8LL),
                  *(_DWORD *)(v63 + 240),
                  (const UNICODE_STRING *)(v63 + 248),
                  0LL,
                  0,
                  0LL,
                  v61,
                  (__int64)v80)
            && (*(_DWORD *)(v20 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS(
              a1,
              2u,
              3233216,
              v21,
              (_DWORD *)(*(_QWORD *)(v20 + 168) + 8LL),
              *(_QWORD *)(v20 + 168));
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003155C0LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3233216LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v20 + 168) + 8, *(_QWORD *)(v20 + 168), 3233216LL);
          }
          if ( !*(_BYTE *)(v80[0] + 8) )
            NtfsConvertToNonresident(a1, (__int64)v12, v80[0], 1, v80);
        }
        v22 = v63;
        if ( !*(_QWORD *)(v63 + 264) )
          NtfsCreateInternalAttributeStream(a1, v63, 0, 0, (__int64)&unk_1C0054140, 0LL);
        NtfsDeleteAllocation(
          a1,
          *(_FILE_OBJECT **)(v22 + 264),
          (struct _CC_FILE_SIZES *)v63,
          0LL,
          0x7FFFFFFFFFFFFFFFLL,
          1,
          1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      NtfsCleanupAttributeContext(v18, v80);
      v23 = *(_QWORD *)(v15 + 512);
      if ( v23 )
        NtfsGrowNameBuffer((const void **)(v23 + 8), *(_WORD *)(v63 + 248));
      v24 = v63;
      v25 = *(_QWORD *)(v63 + 512);
      if ( v25 )
        NtfsGrowNameBuffer((const void **)(v25 + 8), *(_WORD *)(v15 + 248));
      NtfsRenameAttributePriv(a1, v15, v63, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v15 + 444));
      if ( !a4 || (v28 = 1, (v12->offset.cidContainer & 0x100000) != 0) )
        v28 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, (__int64)v12, v26, v27, v59, 0, v28, a4, a4, 0LL, 0LL, 0LL, 0LL);
      NtfsCommitCurrentTransaction(a1);
      *(_DWORD *)(v72 + 80) |= 0x1000u;
      if ( v65 )
        NtfsUpdateDefaultDataScb(v15, v63);
      v29 = *(_QWORD *)(v15 + 512);
      if ( v29 )
      {
        v30 = *(_WORD *)(v15 + 248);
        if ( v30 )
          memmove(*(void **)(v29 + 16), *(const void **)(v15 + 256), v30);
        *(_WORD *)(*(_QWORD *)(v15 + 512) + 8LL) = *(_WORD *)(v15 + 248);
      }
      v31 = *(_QWORD *)(v24 + 512);
      if ( v31 )
      {
        v32 = v63;
        v33 = *(_WORD *)(v63 + 248);
        if ( v33 )
          memmove(*(void **)(v31 + 16), *(const void **)(v63 + 256), v33);
        *(_WORD *)(*(_QWORD *)(v24 + 512) + 8LL) = *(_WORD *)(v32 + 248);
      }
      v34 = v63;
      NtfsDecrementCloseCounts(a1, v63, 0, 1, 0, 1, 0LL);
      v35 = (signed __int64 *)(v34 + 448);
      *(_QWORD *)(v34 + 448) = 0LL;
      *v19 = 0LL;
      v36 = *(_DWORD *)(v34 + 184);
      v37 = v68;
      if ( (v36 & 0x20000) == 0 || *(__int64 *)(v68 + 32) >= 0 )
        goto LABEL_96;
      v38 = *v35;
      if ( *v35 > 0 )
        v38 = 0LL;
      if ( v38 <= *(_QWORD *)(v34 + 40) )
      {
LABEL_96:
        *(_QWORD *)(v37 + 32) = 0LL;
        if ( (*(_DWORD *)(v34 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233343LL);
        v43 = *(_DWORD *)(v34 + 184);
        if ( (v43 & 0x20000) == 0 )
          goto LABEL_111;
        v44 = *v35;
        if ( *v35 >= 0 )
        {
          if ( *(__int64 *)(v63 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v63 + 272) + 16LL) && v44 <= 0 )
            goto LABEL_111;
          if ( (v43 & 0x200) == 0 )
          {
LABEL_110:
            *v35 = 0LL;
LABEL_111:
            v46 = v63;
            *(_QWORD *)(v63 + 40) = 0LL;
            *(_DWORD *)(v46 + 240) = 0;
            *(_DWORD *)(v46 + 496) |= 0x40u;
            NtfsTeardownStructures(a1, v46, 0LL, 0, 0LL);
            NtfsReleaseAllResources(a1);
            TxfCloseHandlesForTransaction(a1, a2, 0);
            v63 = 0LL;
            goto LABEL_112;
          }
          v45 = v44 == 0;
        }
        else
        {
          v45 = (*(_DWORD *)(v34 + 184) & 0x200) == 0;
        }
        if ( !v45 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233343LL);
        goto LABEL_110;
      }
      if ( (v36 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233342LL);
      v39 = *(_DWORD *)(v34 + 184);
      if ( (v39 & 0x20000) != 0 )
      {
        v40 = *v35;
        if ( *v35 < v38 )
        {
          v41 = (*(_DWORD *)(v34 + 184) & 0x200) == 0;
          goto LABEL_91;
        }
        if ( *(_QWORD *)(v34 + 40) > v38 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v63 + 272) + 16LL) && v38 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v42 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v42 < v40 )
            {
              if ( (v39 & 0x200) != 0 && v40 != v42 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233342LL);
              *v35 = v42;
            }
            v37 = v68;
            goto LABEL_95;
          }
          if ( (v39 & 0x200) == 0 )
            goto LABEL_94;
          v41 = v40 == v38;
LABEL_91:
          if ( !v41 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233342LL);
LABEL_94:
          *v35 = v38;
        }
      }
LABEL_95:
      *(_QWORD *)(v34 + 40) = v38;
      goto LABEL_96;
    }
  }
LABEL_112:
  NtfsCleanupAttributeContext(v10, v80);
  v47 = v63;
  if ( v63 )
  {
    NtfsDecrementCloseCounts(a1, v63, 0, 1, 0, 1, 0LL);
    if ( !v62 )
    {
      v48 = (signed __int64 *)(v47 + 448);
      *(_QWORD *)(v47 + 448) = 0LL;
      *(_QWORD *)(v47 + 24) = 0LL;
      v49 = *(_DWORD *)(v47 + 184);
      if ( (v49 & 0x20000) == 0 || *(__int64 *)(v47 + 32) >= 0 )
        goto LABEL_141;
      v50 = *v48;
      if ( *v48 > 0 )
        v50 = 0LL;
      if ( v50 <= *(_QWORD *)(v47 + 40) )
      {
LABEL_141:
        *(_QWORD *)(v63 + 32) = 0LL;
        if ( (*(_DWORD *)(v47 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233403LL);
        v55 = *(_DWORD *)(v47 + 184);
        if ( (v55 & 0x20000) == 0 )
          goto LABEL_156;
        v56 = *v48;
        if ( *v48 >= 0 )
        {
          if ( *(__int64 *)(v63 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v63 + 272) + 16LL) && v56 <= 0 )
            goto LABEL_156;
          if ( (v55 & 0x200) == 0 )
          {
LABEL_155:
            *v48 = 0LL;
LABEL_156:
            v58 = v63;
            *(_QWORD *)(v63 + 40) = 0LL;
            *(_DWORD *)(v58 + 240) = 0;
            *(_DWORD *)(v58 + 496) |= 0x40u;
            NtfsTeardownStructures(a1, v58, 0LL, 0, 0LL);
            return;
          }
          v57 = v56 == 0;
        }
        else
        {
          v57 = (*(_DWORD *)(v47 + 184) & 0x200) == 0;
        }
        if ( !v57 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233403LL);
        goto LABEL_155;
      }
      if ( (v49 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233402LL);
      v51 = *(_DWORD *)(v47 + 184);
      if ( (v51 & 0x20000) != 0 )
      {
        v52 = *v48;
        if ( *v48 < v50 )
        {
          v53 = (*(_DWORD *)(v47 + 184) & 0x200) == 0;
          goto LABEL_136;
        }
        if ( *(_QWORD *)(v47 + 40) > v50 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v63 + 272) + 16LL) && v50 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v54 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v54 < v52 )
            {
              if ( (v51 & 0x200) != 0 && v52 != v54 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233402LL);
              *v48 = v54;
            }
            goto LABEL_140;
          }
          if ( (v51 & 0x200) == 0 )
            goto LABEL_139;
          v53 = v52 == v50;
LABEL_136:
          if ( !v53 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233402LL);
LABEL_139:
          *v48 = v50;
        }
      }
LABEL_140:
      *(_QWORD *)(v47 + 40) = v50;
      goto LABEL_141;
    }
  }
}
