/*
 * XREFs of TxfUndoRenameStream @ 0x1C01FC928
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01E9F6C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseAllResources @ 0x1C001C128 (NtfsReleaseAllResources.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C004D954 (TxfAlreadyWroteClr.c)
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
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C01F3F24 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 */

void __fastcall TxfUndoRenameStream(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        const CLFS_LSN *a4,
        CLFS_LSN *plsn2,
        int a6)
{
  WCHAR *v10; // rax
  int v11; // eax
  int v12; // ebx
  __int64 idxRecord; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  const CLFS_LSN *v20; // r14
  unsigned int i; // ecx
  const CLFS_LSN *v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  ULONGLONG ullOffset; // rax
  char v31; // al
  const CLFS_LSN *v32; // rbx
  int v33; // r9d
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // r9
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // r13
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rcx
  unsigned __int16 v47; // ax
  __int64 v48; // rcx
  __int64 v49; // rbx
  unsigned __int16 v50; // ax
  __int64 v51; // rbx
  signed __int64 *v52; // r15
  int v53; // eax
  __int64 v54; // r14
  int v55; // r8d
  signed __int64 v56; // rdx
  bool v57; // zf
  signed __int64 v58; // r12
  int v59; // edx
  __int64 v60; // rcx
  bool v61; // zf
  __int64 v62; // rbx
  __int64 v63; // rbx
  signed __int64 *v64; // r15
  int v65; // eax
  __int64 v66; // r14
  int v67; // r8d
  signed __int64 v68; // rdx
  bool v69; // zf
  signed __int64 v70; // r12
  int v71; // edx
  __int64 v72; // rcx
  bool v73; // zf
  __int64 v74; // rbx
  int v75; // [rsp+20h] [rbp-1E8h]
  size_t v76; // [rsp+40h] [rbp-1C8h]
  size_t v77; // [rsp+40h] [rbp-1C8h]
  char v78; // [rsp+70h] [rbp-198h]
  __int64 v79; // [rsp+78h] [rbp-190h] BYREF
  char v80; // [rsp+80h] [rbp-188h] BYREF
  char v81; // [rsp+81h] [rbp-187h]
  char v82; // [rsp+82h] [rbp-186h]
  int v83; // [rsp+84h] [rbp-184h]
  CLFS_LSN plsn1; // [rsp+88h] [rbp-180h] BYREF
  int v85[2]; // [rsp+90h] [rbp-178h] BYREF
  __int64 v86; // [rsp+98h] [rbp-170h] BYREF
  const CLFS_LSN *v87; // [rsp+A0h] [rbp-168h]
  unsigned int v88; // [rsp+A8h] [rbp-160h]
  _QWORD *v89; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v90; // [rsp+B8h] [rbp-150h] BYREF
  __int64 v91[2]; // [rsp+C0h] [rbp-148h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+D0h] [rbp-138h] BYREF
  __int64 v93; // [rsp+E0h] [rbp-128h] BYREF
  _OWORD *v94; // [rsp+E8h] [rbp-120h] BYREF
  int v95; // [rsp+F0h] [rbp-118h]
  __int64 v96; // [rsp+F8h] [rbp-110h]
  int v97; // [rsp+100h] [rbp-108h]
  __int64 v98; // [rsp+108h] [rbp-100h] BYREF
  __int64 v99[12]; // [rsp+110h] [rbp-F8h] BYREF
  _OWORD v100[5]; // [rsp+170h] [rbp-98h] BYREF

  v87 = a2;
  v91[1] = a1;
  v89 = 0LL;
  *(_QWORD *)v85 = 0LL;
  v90 = 0LL;
  v79 = 0LL;
  v93 = 0LL;
  v78 = 0;
  v80 = 0;
  v82 = 0;
  v81 = 0;
  memset(v99, 0, 0x58uLL);
  ConstantNameB.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  ConstantNameB.Length = ConstantNameB.MaximumLength;
  if ( ConstantNameB.MaximumLength )
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v10 = 0LL;
  ConstantNameB.Buffer = v10;
  v11 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          a3 + 80,
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v80,
          &v98,
          v91);
  v12 = v11;
  if ( v11 < 0 )
  {
    idxRecord = a2[2].offset.idxRecord;
    if ( (idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22278, "Status", v11);
      if ( v12 == -1073741801
        || (v14 = (unsigned int)(v12 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037841
             || v12 == -1072037845
             || v12 == -1073741496
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v16 = 2097219, _bittest(&v16, v12 + 1073741811))
             || (v17 = (unsigned int)(v12 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || v12 == -1073741202
             || v12 == -2147483626
             || v12 == -1073741435 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3233543LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3233544LL);
      ExRaiseStatus(-1073741566);
    }
    goto LABEL_161;
  }
  NtfsDecodeFileObject(a1, v91[0], (__int64)&v89, v85, (__int64)&v90, (__int64)&v93, 1);
  v20 = *(const CLFS_LSN **)v85;
  if ( !*(_QWORD *)(*(_QWORD *)v85 + 104LL) )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v85, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, (__int64)v20, 0);
    NtfsReleaseFcb(a1, (__int64)v20);
  }
  NtfsAcquirePagingResourceExclusive(v19, (__int64)v20, 1u);
  for ( i = 0; ; ++i )
  {
    v88 = i;
    if ( i >= 2 )
      break;
    v22 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
    if ( !v22 || v22 == v20 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v20;
      break;
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v20, 0LL, 0);
  v23 = v90;
  if ( (*(_DWORD *)(v90 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3233581LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, v85[0], 3233581LL);
  }
  if ( (v87[2].offset.idxRecord & 0x1000) == 0 )
  {
    plsn1 = v20[27];
    if ( ClfsLsnLess(v20 + 27, v20 + 29) )
      plsn1 = v20[29];
    if ( v80 )
    {
      if ( (v87[2].offset.idxRecord & 0x10) == 0 )
      {
        if ( plsn2 )
        {
          if ( !ClfsLsnLess(&plsn1, plsn2) )
            goto LABEL_161;
        }
        else if ( !ClfsLsnLess(&plsn1, a4) )
        {
          goto LABEL_161;
        }
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22366, "Status", v12);
      if ( v12 == -1073741801
        || (v25 = (unsigned int)(v12 + 1073741697), (unsigned int)v25 <= 0x22)
        && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037841
             || v12 == -1072037845
             || v12 == -1073741496
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v12 + 1073741811))
             || (v28 = (unsigned int)(v12 + 1073741667), (unsigned int)v28 <= 0x23)
             && (v29 = 0x800000041LL, _bittest64(&v29, v28))
             || v12 == -1073741202
             || v12 == -2147483626
             || v12 == -1073741435 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3233631LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3233632LL);
      ExRaiseStatus(-1073741566);
    }
    if ( a6 )
    {
      v32 = v87;
      if ( !TxfAlreadyWroteClr(a1, v87, *(_DWORD *)(a3 + 4), 1) )
      {
        v100[0] = *(_OWORD *)a3;
        v100[1] = *(_OWORD *)(a3 + 16);
        v100[2] = *(_OWORD *)(a3 + 32);
        v100[3] = *(_OWORD *)(a3 + 48);
        v100[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v100[0]) = 65;
        v94 = v100;
        v95 = 80;
        v96 = a3 + 80;
        v97 = *(_DWORD *)(a3 + 64) - 80;
        v33 = 0;
        if ( (v32[2].offset.idxRecord & 0x20) == 0 )
          v33 = 4;
        TxfTransWriteLogArray((__int64)v32, (__int64)&v94, 2u, v33, a1, 0, 1, 0, 0LL);
      }
      ullOffset = v32[37].ullOffset;
      goto LABEL_79;
    }
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v24, &plsn1, a4, plsn2) )
      {
        ullOffset = plsn2->ullOffset;
LABEL_79:
        v86 = ullOffset;
        v31 = 1;
LABEL_80:
        if ( !v31 )
          goto LABEL_161;
        NtfsFlushFcb(a1, (__int64)v20, 0);
        LODWORD(v76) = 0;
        v78 = NtfsLookupInFileRecord(
                a1,
                (__int64)v20,
                &v20[1],
                *(_DWORD *)(a3 + 100),
                &ConstantNameB,
                0LL,
                1,
                0LL,
                v76,
                (__int64)v99);
        v83 = NtOfsCreateAttributeEx(a1, (__int64)v20, &ConstantNameB, 0x80u, 1, 0, (PSLIST_ENTRY *)&v79);
        if ( v83 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v83, 3233800LL);
          NtfsRaiseStatusInternal(a1, v83, 0, v85[0], 3233800LL);
        }
        v34 = v20[25].ullOffset;
        if ( v34 )
          NtfsAcquireQuotaControl(a1, v34);
        NtfsSnapshotScb(a1, v23);
        v35 = v79;
        NtfsSnapshotScb(a1, v79);
        if ( !*(_WORD *)(v23 + 248) || !*(_WORD *)(v35 + 248) )
          v81 = 1;
        v89 = (_QWORD *)(v79 + 24);
        if ( *(_QWORD *)(v79 + 24) )
        {
          if ( (*(_DWORD *)(v79 + 184) & 8) != 0 )
          {
            if ( !v78 )
            {
              NtfsCleanupAttributeContext(v36, v99);
              memset(v99, 0, 0x58uLL);
            }
            v37 = v79;
            LODWORD(v77) = 0;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v79 + 168),
                    (_DWORD *)(*(_QWORD *)(v79 + 168) + 8LL),
                    *(_DWORD *)(v79 + 240),
                    (const UNICODE_STRING *)(v79 + 248),
                    0LL,
                    0,
                    0LL,
                    v77,
                    (__int64)v99)
              && (*(_DWORD *)(v37 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                a1,
                2u,
                3233851,
                v38,
                (_DWORD *)(*(_QWORD *)(v37 + 168) + 8LL),
                *(_QWORD *)(v37 + 168));
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90031583BLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3233851LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v37 + 168) + 8, *(_QWORD *)(v37 + 168), 3233851LL);
            }
            if ( !*(_BYTE *)(v99[0] + 8) )
              NtfsConvertToNonresident(a1, (__int64)v20, v99[0], 1, v99);
          }
          v39 = v79;
          if ( !*(_QWORD *)(v79 + 264) )
            NtfsCreateInternalAttributeStream(a1, v79, 0, 0, (__int64)&unk_1C0054140, 0LL);
          NtfsDeleteAllocation(
            a1,
            *(_FILE_OBJECT **)(v39 + 264),
            (struct _CC_FILE_SIZES *)v79,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v36, v99);
        v40 = *(_QWORD *)(v23 + 512);
        if ( v40 )
          NtfsGrowNameBuffer((const void **)(v40 + 8), *(_WORD *)(v79 + 248));
        v41 = v79;
        v42 = *(_QWORD *)(v79 + 512);
        if ( v42 )
          NtfsGrowNameBuffer((const void **)(v42 + 8), *(_WORD *)(v23 + 248));
        v43 = v79;
        NtfsRenameAttributePriv(a1, v23, v79, *(_DWORD *)(a3 + 112) & 1, *(_WORD *)(a3 + 116));
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (__int64)v20,
          v44,
          v45,
          v75,
          0,
          (v20->offset.cidContainer & 0x100000) == 0,
          &v86,
          &v86,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCommitCurrentTransaction(a1);
        *(_DWORD *)(v91[0] + 80) |= 0x1000u;
        if ( v81 )
          NtfsUpdateDefaultDataScb(v23, v43);
        v46 = *(_QWORD *)(v23 + 512);
        if ( v46 )
        {
          v47 = *(_WORD *)(v23 + 248);
          if ( v47 )
            memmove(*(void **)(v46 + 16), *(const void **)(v23 + 256), v47);
          *(_WORD *)(*(_QWORD *)(v23 + 512) + 8LL) = *(_WORD *)(v23 + 248);
        }
        v48 = *(_QWORD *)(v41 + 512);
        if ( v48 )
        {
          v49 = v79;
          v50 = *(_WORD *)(v79 + 248);
          if ( v50 )
            memmove(*(void **)(v48 + 16), *(const void **)(v79 + 256), v50);
          *(_WORD *)(*(_QWORD *)(v41 + 512) + 8LL) = *(_WORD *)(v49 + 248);
        }
        v51 = v79;
        NtfsDecrementCloseCounts(a1, v79, 0, 1, 0, 1, 0LL);
        v52 = (signed __int64 *)(v51 + 448);
        *(_QWORD *)(v51 + 448) = 0LL;
        *v89 = 0LL;
        v53 = *(_DWORD *)(v51 + 184);
        if ( (v53 & 0x20000) == 0 || *(__int64 *)(v51 + 32) >= 0 )
          goto LABEL_145;
        v54 = *v52;
        if ( *v52 > 0 )
          v54 = 0LL;
        if ( v54 <= *(_QWORD *)(v51 + 40) )
        {
LABEL_145:
          *(_QWORD *)(v79 + 32) = 0LL;
          if ( (*(_DWORD *)(v51 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233978LL);
          v59 = *(_DWORD *)(v51 + 184);
          if ( (v59 & 0x20000) == 0 )
            goto LABEL_160;
          v60 = *v52;
          if ( *v52 >= 0 )
          {
            if ( *(__int64 *)(v79 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v79 + 272) + 16LL) && v60 <= 0 )
              goto LABEL_160;
            if ( (v59 & 0x200) == 0 )
            {
LABEL_159:
              *v52 = 0LL;
LABEL_160:
              v62 = v79;
              *(_QWORD *)(v79 + 40) = 0LL;
              *(_DWORD *)(v62 + 240) = 0;
              *(_DWORD *)(v62 + 496) |= 0x40u;
              NtfsTeardownStructures(a1, v62, 0LL, 0, 0LL);
              NtfsReleaseAllResources(a1);
              TxfCloseHandlesForTransaction(a1, (__int64)v87, 0);
              v79 = 0LL;
              goto LABEL_161;
            }
            v61 = v60 == 0;
          }
          else
          {
            v61 = (*(_DWORD *)(v51 + 184) & 0x200) == 0;
          }
          if ( !v61 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233978LL);
          goto LABEL_159;
        }
        if ( (v53 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233977LL);
        v55 = *(_DWORD *)(v51 + 184);
        if ( (v55 & 0x20000) != 0 )
        {
          v56 = *v52;
          if ( *v52 < v54 )
          {
            v57 = (*(_DWORD *)(v51 + 184) & 0x200) == 0;
            goto LABEL_140;
          }
          if ( *(_QWORD *)(v51 + 40) > v54 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v79 + 272) + 16LL) && v54 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v58 = (v54 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v58 < v56 )
              {
                if ( (v55 & 0x200) != 0 && v56 != v58 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233977LL);
                *v52 = v58;
              }
              goto LABEL_144;
            }
            if ( (v55 & 0x200) == 0 )
              goto LABEL_143;
            v57 = v56 == v54;
LABEL_140:
            if ( !v57 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233977LL);
LABEL_143:
            *v52 = v54;
          }
        }
LABEL_144:
        *(_QWORD *)(v51 + 40) = v54;
        goto LABEL_145;
      }
    }
    else if ( ClfsLsnLess(&plsn1, a4) )
    {
      ullOffset = a4->ullOffset;
      goto LABEL_79;
    }
    v31 = v82;
    goto LABEL_80;
  }
LABEL_161:
  NtfsCleanupAttributeContext(idxRecord, v99);
  v63 = v79;
  if ( v79 )
  {
    NtfsDecrementCloseCounts(a1, v79, 0, 1, 0, 1, 0LL);
    if ( !v78 )
    {
      v64 = (signed __int64 *)(v63 + 448);
      *(_QWORD *)(v63 + 448) = 0LL;
      *(_QWORD *)(v63 + 24) = 0LL;
      v65 = *(_DWORD *)(v63 + 184);
      if ( (v65 & 0x20000) == 0 || *(__int64 *)(v63 + 32) >= 0 )
        goto LABEL_190;
      v66 = *v64;
      if ( *v64 > 0 )
        v66 = 0LL;
      if ( v66 <= *(_QWORD *)(v63 + 40) )
      {
LABEL_190:
        *(_QWORD *)(v79 + 32) = 0LL;
        if ( (*(_DWORD *)(v63 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3234038LL);
        v71 = *(_DWORD *)(v63 + 184);
        if ( (v71 & 0x20000) == 0 )
          goto LABEL_205;
        v72 = *v64;
        if ( *v64 >= 0 )
        {
          if ( *(__int64 *)(v79 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v79 + 272) + 16LL) && v72 <= 0 )
            goto LABEL_205;
          if ( (v71 & 0x200) == 0 )
          {
LABEL_204:
            *v64 = 0LL;
LABEL_205:
            v74 = v79;
            *(_QWORD *)(v79 + 40) = 0LL;
            *(_DWORD *)(v74 + 240) = 0;
            *(_DWORD *)(v74 + 496) |= 0x40u;
            NtfsTeardownStructures(a1, v74, 0LL, 0, 0LL);
            return;
          }
          v73 = v72 == 0;
        }
        else
        {
          v73 = (*(_DWORD *)(v63 + 184) & 0x200) == 0;
        }
        if ( !v73 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3234038LL);
        goto LABEL_204;
      }
      if ( (v65 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3234037LL);
      v67 = *(_DWORD *)(v63 + 184);
      if ( (v67 & 0x20000) != 0 )
      {
        v68 = *v64;
        if ( *v64 < v66 )
        {
          v69 = (*(_DWORD *)(v63 + 184) & 0x200) == 0;
          goto LABEL_185;
        }
        if ( *(_QWORD *)(v63 + 40) > v66 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v79 + 272) + 16LL) && v66 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v70 = (v66 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v70 < v68 )
            {
              if ( (v67 & 0x200) != 0 && v68 != v70 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3234037LL);
              *v64 = v70;
            }
            goto LABEL_189;
          }
          if ( (v67 & 0x200) == 0 )
            goto LABEL_188;
          v69 = v68 == v66;
LABEL_185:
          if ( !v69 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3234037LL);
LABEL_188:
          *v64 = v66;
        }
      }
LABEL_189:
      *(_QWORD *)(v63 + 40) = v66;
      goto LABEL_190;
    }
  }
}
