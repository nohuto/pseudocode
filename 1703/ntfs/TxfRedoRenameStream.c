/*
 * XREFs of TxfRedoRenameStream @ 0x1C01FF4B4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C0022228 (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddPagingIoToFcb @ 0x1C011036C (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     TxfCloseHandlesForTransaction @ 0x1C014E464 (TxfCloseHandlesForTransaction.c)
 *     NtfsRenameAttributePriv @ 0x1C0197B20 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01989DC (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C01AFCE8 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C01C7E90 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C01C95C0 (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRenameStream(_QWORD *a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // rax
  WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  const CLFS_LSN *v12; // rsi
  __int64 v13; // r8
  unsigned int i; // ecx
  const CLFS_LSN *v15; // rdx
  __int64 v16; // r14
  __int64 ullOffset; // rdx
  __int64 v18; // rbx
  __int64 v19; // rcx
  _QWORD *v20; // r12
  __int64 v21; // rbx
  __int64 v22; // r9
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // r13
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rcx
  unsigned __int16 v31; // ax
  __int64 v32; // rcx
  __int64 v33; // rbx
  unsigned __int16 v34; // ax
  __int64 v35; // rbx
  signed __int64 *v36; // r15
  int v37; // eax
  __int64 v38; // r12
  __int64 v39; // r14
  int v40; // r8d
  signed __int64 v41; // rdx
  bool v42; // zf
  signed __int64 v43; // r12
  int v44; // edx
  __int64 v45; // rcx
  bool v46; // zf
  __int64 v47; // rbx
  __int64 v48; // rbx
  signed __int64 *v49; // r15
  int v50; // eax
  __int64 v51; // r14
  int v52; // r8d
  signed __int64 v53; // rdx
  bool v54; // zf
  signed __int64 v55; // r12
  int v56; // edx
  __int64 v57; // rcx
  bool v58; // zf
  __int64 v59; // rbx
  int v60; // [rsp+20h] [rbp-168h]
  size_t v61; // [rsp+40h] [rbp-148h]
  size_t v62; // [rsp+40h] [rbp-148h]
  char v63; // [rsp+70h] [rbp-118h]
  __int64 v64; // [rsp+78h] [rbp-110h] BYREF
  char v65; // [rsp+80h] [rbp-108h] BYREF
  char v66; // [rsp+81h] [rbp-107h]
  int v67; // [rsp+84h] [rbp-104h]
  int v68[2]; // [rsp+88h] [rbp-100h] BYREF
  __int64 v69; // [rsp+90h] [rbp-F8h]
  unsigned int v70; // [rsp+98h] [rbp-F0h]
  __int64 v71; // [rsp+A0h] [rbp-E8h] BYREF
  CLFS_LSN plsn1; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v73; // [rsp+B0h] [rbp-D8h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+B8h] [rbp-D0h] BYREF
  __int64 v75; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v76; // [rsp+D0h] [rbp-B8h] BYREF
  __int16 v77; // [rsp+D8h] [rbp-B0h]
  __int16 v78; // [rsp+DAh] [rbp-AEh]
  __int64 v79; // [rsp+E0h] [rbp-A8h]
  __int64 v80; // [rsp+E8h] [rbp-A0h] BYREF
  int *v81[19]; // [rsp+F0h] [rbp-98h] BYREF

  v76 = 0LL;
  *(_QWORD *)v68 = 0LL;
  v71 = 0LL;
  v64 = 0LL;
  v75 = 0LL;
  v63 = 0;
  v65 = 0;
  v66 = 0;
  memset(v81, 0, 0x58uLL);
  v78 = 2 * *(_WORD *)(a3 + 96);
  v77 = v78;
  if ( v78 )
    v8 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v8 = 0LL;
  v79 = v8;
  ConstantNameB.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  ConstantNameB.Length = ConstantNameB.MaximumLength;
  if ( ConstantNameB.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v9 = 0LL;
  ConstantNameB.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              a2,
              a3,
              a3 + 80,
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              &v65,
              &v80,
              &v73) >= 0 )
  {
    NtfsDecodeFileObject((int)a1, v73, (__int64)&v76, v68, (__int64)&v71, (__int64)&v75, 1);
    v12 = *(const CLFS_LSN **)v68;
    if ( !*(_QWORD *)(*(_QWORD *)v68 + 104LL) )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(__int64 *)v68, 0LL, 0);
      NtfsAddPagingIoToFcb((__int64)a1, (__int64)v12, 0);
      NtfsReleaseFcb((__int64)a1, (__int64)v12, v13);
    }
    NtfsAcquirePagingResourceExclusive(v11, (__int64)v12, 1u);
    for ( i = 0; ; ++i )
    {
      v70 = i;
      if ( i >= 2 )
        break;
      v15 = (const CLFS_LSN *)a1[i + 5];
      if ( !v15 || v15 == v12 )
      {
        a1[i + 5] = v12;
        break;
      }
    }
    NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v12, 0LL, 0);
    v16 = v71;
    if ( (*(_DWORD *)(v71 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 3233036LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, v68[0], 3233036LL);
    }
    plsn1 = v12[28];
    if ( ClfsLsnLess(v12 + 28, v12 + 30) )
      plsn1 = v12[30];
    if ( ClfsLsnLess(&plsn1, a4) && !v65 )
    {
      NtfsFlushFcb((__int64)a1, (__int64)v12, 0);
      LODWORD(v61) = 0;
      v63 = NtfsLookupInFileRecord(
              (__int64)a1,
              (__int64)v12,
              &v12[1],
              *(_DWORD *)(a3 + 108),
              &ConstantNameB,
              0LL,
              1,
              0LL,
              v61,
              (__int64)v81);
      v67 = NtOfsCreateAttributeEx((__int64)a1, (__int64)v12, &ConstantNameB, 0x80u, 1, 0, (PSLIST_ENTRY *)&v64);
      if ( v67 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v67, 3233104LL);
        NtfsRaiseStatusInternal((__int64)a1, v67, 0, v68[0], 3233104LL);
      }
      v69 = v64;
      if ( *(_QWORD *)(v64 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 3233120LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, v68[0], 3233120LL);
      }
      ullOffset = v12[25].ullOffset;
      if ( ullOffset )
        NtfsAcquireQuotaControl((__int64)a1, ullOffset);
      NtfsSnapshotScb((__int64)a1, v16);
      v18 = v64;
      NtfsSnapshotScb((__int64)a1, v64);
      if ( !*(_WORD *)(v16 + 248) || !*(_WORD *)(v18 + 248) )
        v66 = 1;
      v20 = (_QWORD *)(v64 + 24);
      if ( *(_QWORD *)(v64 + 24) )
      {
        if ( (*(_DWORD *)(v64 + 184) & 8) != 0 )
        {
          if ( !v63 )
          {
            NtfsCleanupAttributeContext(v19, v81);
            memset(v81, 0, 0x58uLL);
          }
          v21 = v64;
          LODWORD(v62) = 0;
          if ( !NtfsLookupInFileRecord(
                  (__int64)a1,
                  *(_QWORD *)(v64 + 168),
                  (_DWORD *)(*(_QWORD *)(v64 + 168) + 8LL),
                  *(_DWORD *)(v64 + 240),
                  (PCUNICODE_STRING)(v64 + 248),
                  0LL,
                  0,
                  0LL,
                  v62,
                  (__int64)v81)
            && (*(_DWORD *)(v21 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS(
              (__int64)a1,
              2u,
              3233168,
              v22,
              (_DWORD *)(*(_QWORD *)(v21 + 168) + 8LL),
              *(_QWORD *)(v21 + 168));
            NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900315590LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 3233168LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(v21 + 168) + 8,
              *(_QWORD *)(v21 + 168),
              3233168LL);
          }
          if ( !*((_BYTE *)v81[0] + 8) )
            NtfsConvertToNonresident((__int64)a1, (__int64)v12, v81[0], 1, v81);
        }
        v23 = v64;
        if ( !*(_QWORD *)(v64 + 264) )
          NtfsCreateInternalAttributeStream((__int64)a1, v64, 0, 0, (__int64)&unk_1C0056150, 0LL);
        NtfsDeleteAllocation(
          (__int64)a1,
          *(_FILE_OBJECT **)(v23 + 264),
          (struct _CC_FILE_SIZES *)v64,
          0LL,
          0x7FFFFFFFFFFFFFFFLL,
          1,
          1);
        NtfsCheckpointCurrentTransaction((__int64)a1);
      }
      NtfsCleanupAttributeContext(v19, v81);
      v24 = *(_QWORD *)(v16 + 512);
      if ( v24 )
        NtfsGrowNameBuffer((const void **)(v24 + 8), *(_WORD *)(v64 + 248));
      v25 = v64;
      v26 = *(_QWORD *)(v64 + 512);
      if ( v26 )
        NtfsGrowNameBuffer((const void **)(v26 + 8), *(_WORD *)(v16 + 248));
      NtfsRenameAttributePriv(a1, v16, v64, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v16 + 444));
      if ( !a4 || (v29 = 1, (v12->offset.cidContainer & 0x100000) != 0) )
        v29 = 0;
      TxfUpdateTxfDataAttributeMembers((__int64)a1, (__int64)v12, v27, v28, v60, 0, v29, a4, a4, 0LL, 0LL, 0LL, 0LL);
      NtfsCommitCurrentTransaction((__int64)a1);
      *(_DWORD *)(v73 + 80) |= 0x1000u;
      if ( v66 )
        NtfsUpdateDefaultDataScb(v16, v64);
      v30 = *(_QWORD *)(v16 + 512);
      if ( v30 )
      {
        v31 = *(_WORD *)(v16 + 248);
        if ( v31 )
          memmove(*(void **)(v30 + 16), *(const void **)(v16 + 256), v31);
        *(_WORD *)(*(_QWORD *)(v16 + 512) + 8LL) = *(_WORD *)(v16 + 248);
      }
      v32 = *(_QWORD *)(v25 + 512);
      if ( v32 )
      {
        v33 = v64;
        v34 = *(_WORD *)(v64 + 248);
        if ( v34 )
          memmove(*(void **)(v32 + 16), *(const void **)(v64 + 256), v34);
        *(_WORD *)(*(_QWORD *)(v25 + 512) + 8LL) = *(_WORD *)(v33 + 248);
      }
      v35 = v64;
      NtfsDecrementCloseCounts((int)a1, v64, 0, 1, 0, 1, 0LL);
      v36 = (signed __int64 *)(v35 + 448);
      *(_QWORD *)(v35 + 448) = 0LL;
      *v20 = 0LL;
      v37 = *(_DWORD *)(v35 + 184);
      v38 = v69;
      if ( (v37 & 0x20000) == 0 || *(__int64 *)(v69 + 32) >= 0 )
        goto LABEL_96;
      v39 = *v36;
      if ( *v36 > 0 )
        v39 = 0LL;
      if ( v39 <= *(_QWORD *)(v35 + 40) )
      {
LABEL_96:
        *(_QWORD *)(v38 + 32) = 0LL;
        if ( (*(_DWORD *)(v35 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233295LL);
        v44 = *(_DWORD *)(v35 + 184);
        if ( (v44 & 0x20000) == 0 )
          goto LABEL_111;
        v45 = *v36;
        if ( *v36 >= 0 )
        {
          if ( *(__int64 *)(v64 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v64 + 272) + 16LL) && v45 <= 0 )
            goto LABEL_111;
          if ( (v44 & 0x200) == 0 )
          {
LABEL_110:
            *v36 = 0LL;
LABEL_111:
            v47 = v64;
            *(_QWORD *)(v64 + 40) = 0LL;
            *(_DWORD *)(v47 + 240) = 0;
            *(_DWORD *)(v47 + 496) |= 0x40u;
            NtfsTeardownStructures((__int64)a1, v47, 0LL, 0, 0LL);
            NtfsReleaseAllResources((__int64)a1);
            TxfCloseHandlesForTransaction((__int64)a1, a2, 0);
            v64 = 0LL;
            goto LABEL_112;
          }
          v46 = v45 == 0;
        }
        else
        {
          v46 = (*(_DWORD *)(v35 + 184) & 0x200) == 0;
        }
        if ( !v46 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233295LL);
        goto LABEL_110;
      }
      if ( (v37 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233294LL);
      v40 = *(_DWORD *)(v35 + 184);
      if ( (v40 & 0x20000) != 0 )
      {
        v41 = *v36;
        if ( *v36 < v39 )
        {
          v42 = (*(_DWORD *)(v35 + 184) & 0x200) == 0;
          goto LABEL_91;
        }
        if ( *(_QWORD *)(v35 + 40) > v39 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v64 + 272) + 16LL) && v39 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v43 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v43 < v41 )
            {
              if ( (v40 & 0x200) != 0 && v41 != v43 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233294LL);
              *v36 = v43;
            }
            v38 = v69;
            goto LABEL_95;
          }
          if ( (v40 & 0x200) == 0 )
            goto LABEL_94;
          v42 = v41 == v39;
LABEL_91:
          if ( !v42 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233294LL);
LABEL_94:
          *v36 = v39;
        }
      }
LABEL_95:
      *(_QWORD *)(v35 + 40) = v39;
      goto LABEL_96;
    }
  }
LABEL_112:
  NtfsCleanupAttributeContext(v10, v81);
  v48 = v64;
  if ( v64 )
  {
    NtfsDecrementCloseCounts((int)a1, v64, 0, 1, 0, 1, 0LL);
    if ( !v63 )
    {
      v49 = (signed __int64 *)(v48 + 448);
      *(_QWORD *)(v48 + 448) = 0LL;
      *(_QWORD *)(v48 + 24) = 0LL;
      v50 = *(_DWORD *)(v48 + 184);
      if ( (v50 & 0x20000) == 0 || *(__int64 *)(v48 + 32) >= 0 )
        goto LABEL_141;
      v51 = *v49;
      if ( *v49 > 0 )
        v51 = 0LL;
      if ( v51 <= *(_QWORD *)(v48 + 40) )
      {
LABEL_141:
        *(_QWORD *)(v64 + 32) = 0LL;
        if ( (*(_DWORD *)(v48 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233355LL);
        v56 = *(_DWORD *)(v48 + 184);
        if ( (v56 & 0x20000) == 0 )
          goto LABEL_156;
        v57 = *v49;
        if ( *v49 >= 0 )
        {
          if ( *(__int64 *)(v64 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v64 + 272) + 16LL) && v57 <= 0 )
            goto LABEL_156;
          if ( (v56 & 0x200) == 0 )
          {
LABEL_155:
            *v49 = 0LL;
LABEL_156:
            v59 = v64;
            *(_QWORD *)(v64 + 40) = 0LL;
            *(_DWORD *)(v59 + 240) = 0;
            *(_DWORD *)(v59 + 496) |= 0x40u;
            NtfsTeardownStructures((__int64)a1, v59, 0LL, 0, 0LL);
            return;
          }
          v58 = v57 == 0;
        }
        else
        {
          v58 = (*(_DWORD *)(v48 + 184) & 0x200) == 0;
        }
        if ( !v58 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233355LL);
        goto LABEL_155;
      }
      if ( (v50 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233354LL);
      v52 = *(_DWORD *)(v48 + 184);
      if ( (v52 & 0x20000) != 0 )
      {
        v53 = *v49;
        if ( *v49 < v51 )
        {
          v54 = (*(_DWORD *)(v48 + 184) & 0x200) == 0;
          goto LABEL_136;
        }
        if ( *(_QWORD *)(v48 + 40) > v51 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v64 + 272) + 16LL) && v51 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v55 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v55 < v53 )
            {
              if ( (v52 & 0x200) != 0 && v53 != v55 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233354LL);
              *v49 = v55;
            }
            goto LABEL_140;
          }
          if ( (v52 & 0x200) == 0 )
            goto LABEL_139;
          v54 = v53 == v51;
LABEL_136:
          if ( !v54 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233354LL);
LABEL_139:
          *v49 = v51;
        }
      }
LABEL_140:
      *(_QWORD *)(v48 + 40) = v51;
      goto LABEL_141;
    }
  }
}
