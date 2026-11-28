/*
 * XREFs of TxfUndoRenameStream @ 0x1C020A478
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01FA7D8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C0022228 (NtfsReleaseAllResources.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C004F0FC (TxfAlreadyWroteClr.c)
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
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     NtfsRenameAttributePriv @ 0x1C0197B20 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01989DC (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C01AFCE8 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C01C7E90 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C01C95C0 (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C0204000 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoRenameStream(
        _QWORD *a1,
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
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  const CLFS_LSN *v20; // r14
  __int64 v21; // r8
  unsigned int i; // ecx
  const CLFS_LSN *v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rdx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  ULONGLONG ullOffset; // rax
  char v32; // al
  const CLFS_LSN *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // rcx
  _QWORD *v37; // r12
  __int64 v38; // rbx
  __int64 v39; // r9
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // r15
  __int64 v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rcx
  unsigned __int16 v48; // ax
  __int64 v49; // rcx
  __int64 v50; // rbx
  unsigned __int16 v51; // ax
  __int64 v52; // rbx
  signed __int64 *v53; // r15
  int v54; // eax
  __int64 v55; // r14
  int v56; // r8d
  signed __int64 v57; // rdx
  bool v58; // zf
  signed __int64 v59; // r12
  int v60; // edx
  __int64 v61; // rcx
  bool v62; // zf
  __int64 v63; // rbx
  __int64 v64; // rbx
  signed __int64 *v65; // r15
  int v66; // eax
  __int64 v67; // r14
  int v68; // r8d
  signed __int64 v69; // rdx
  bool v70; // zf
  signed __int64 v71; // r12
  int v72; // edx
  __int64 v73; // rcx
  bool v74; // zf
  __int64 v75; // rbx
  int v76; // [rsp+20h] [rbp-1E8h]
  size_t v77; // [rsp+40h] [rbp-1C8h]
  size_t v78; // [rsp+40h] [rbp-1C8h]
  char v79; // [rsp+70h] [rbp-198h]
  __int64 v80; // [rsp+78h] [rbp-190h] BYREF
  char v81; // [rsp+80h] [rbp-188h] BYREF
  char v82; // [rsp+81h] [rbp-187h]
  char v83; // [rsp+82h] [rbp-186h]
  int v84; // [rsp+84h] [rbp-184h]
  CLFS_LSN plsn1; // [rsp+88h] [rbp-180h] BYREF
  int v86[2]; // [rsp+90h] [rbp-178h] BYREF
  __int64 v87; // [rsp+98h] [rbp-170h] BYREF
  const CLFS_LSN *v88; // [rsp+A0h] [rbp-168h]
  unsigned int v89; // [rsp+A8h] [rbp-160h]
  __int64 v90; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v91[2]; // [rsp+B8h] [rbp-150h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+C8h] [rbp-140h] BYREF
  __int64 v93; // [rsp+D8h] [rbp-130h] BYREF
  __int64 v94; // [rsp+E0h] [rbp-128h] BYREF
  CLFS_WRITE_ENTRY v95; // [rsp+E8h] [rbp-120h] BYREF
  __int64 v96; // [rsp+F8h] [rbp-110h]
  int v97; // [rsp+100h] [rbp-108h]
  __int64 v98; // [rsp+108h] [rbp-100h] BYREF
  int *v99[12]; // [rsp+110h] [rbp-F8h] BYREF
  _OWORD v100[5]; // [rsp+170h] [rbp-98h] BYREF

  v88 = a2;
  v91[1] = (__int64)a1;
  v94 = 0LL;
  *(_QWORD *)v86 = 0LL;
  v90 = 0LL;
  v80 = 0LL;
  v93 = 0LL;
  v79 = 0;
  v81 = 0;
  v83 = 0;
  v82 = 0;
  memset(v99, 0, 0x58uLL);
  ConstantNameB.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  ConstantNameB.Length = ConstantNameB.MaximumLength;
  if ( ConstantNameB.MaximumLength )
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v10 = 0LL;
  ConstantNameB.Buffer = v10;
  v11 = TxfOpenFileCheckId(
          (__int64)a1,
          (__int64)a2,
          a3,
          a3 + 80,
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v81,
          &v98,
          v91);
  v12 = v11;
  if ( v11 < 0 )
  {
    idxRecord = a2[2].offset.idxRecord;
    if ( (idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22230, "Status", v11);
      if ( v12 == -1073741801
        || (v14 = (unsigned int)(v12 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v16 = (unsigned int)(v12 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3233495LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 3233496LL);
      ExRaiseStatus(-1073741566);
    }
    goto LABEL_159;
  }
  NtfsDecodeFileObject((int)a1, v91[0], (__int64)&v94, v86, (__int64)&v90, (__int64)&v93, 1);
  v20 = *(const CLFS_LSN **)v86;
  if ( !*(_QWORD *)(*(_QWORD *)v86 + 104LL) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, *(__int64 *)v86, 0LL, 0);
    NtfsAddPagingIoToFcb((__int64)a1, (__int64)v20, 0);
    NtfsReleaseFcb((__int64)a1, (__int64)v20, v21);
  }
  NtfsAcquirePagingResourceExclusive(v19, (__int64)v20, 1u);
  for ( i = 0; ; ++i )
  {
    v89 = i;
    if ( i >= 2 )
      break;
    v23 = (const CLFS_LSN *)a1[i + 5];
    if ( !v23 || v23 == v20 )
    {
      a1[i + 5] = v20;
      break;
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v20, 0LL, 0);
  v24 = v90;
  if ( (*(_DWORD *)(v90 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 3233533LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, v86[0], 3233533LL);
  }
  if ( (v88[2].offset.idxRecord & 0x1000) == 0 )
  {
    plsn1 = v20[28];
    if ( ClfsLsnLess(v20 + 28, v20 + 30) )
      plsn1 = v20[30];
    if ( v81 )
    {
      if ( (v88[2].offset.idxRecord & 0x10) == 0 )
      {
        if ( plsn2 )
        {
          if ( !ClfsLsnLess(&plsn1, plsn2) )
            goto LABEL_159;
        }
        else if ( !ClfsLsnLess(&plsn1, a4) )
        {
          goto LABEL_159;
        }
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22318, "Status", v12);
      if ( v12 == -1073741801
        || (v26 = (unsigned int)(v12 + 1073741697), (unsigned int)v26 <= 0x22)
        && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v28 = (unsigned int)(v12 + 1073741667), (unsigned int)v28 <= 0x23)
             && (v29 = 0x800000041LL, _bittest64(&v29, v28))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v30 = 2097219, _bittest(&v30, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3233583LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 3233584LL);
      ExRaiseStatus(-1073741566);
    }
    if ( a6 )
    {
      v33 = v88;
      if ( !TxfAlreadyWroteClr((__int64)a1, v88, *(_DWORD *)(a3 + 4), 1) )
      {
        v100[0] = *(_OWORD *)a3;
        v100[1] = *(_OWORD *)(a3 + 16);
        v100[2] = *(_OWORD *)(a3 + 32);
        v100[3] = *(_OWORD *)(a3 + 48);
        v100[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v100[0]) = 65;
        v95.Buffer = v100;
        v95.ByteLength = 80;
        v96 = a3 + 80;
        v97 = *(_DWORD *)(a3 + 64) - 80;
        TxfTransWriteLogArray(
          (__int64)v33,
          &v95,
          2u,
          ~(unsigned __int8)(v33[2].offset.idxRecord >> 3) & 4,
          (__int64)a1,
          0,
          1,
          0,
          0LL);
      }
      ullOffset = v33[37].ullOffset;
      goto LABEL_77;
    }
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v25, &plsn1, a4, plsn2) )
      {
        ullOffset = plsn2->ullOffset;
LABEL_77:
        v87 = ullOffset;
        v32 = 1;
LABEL_78:
        if ( !v32 )
          goto LABEL_159;
        NtfsFlushFcb((__int64)a1, (__int64)v20, 0);
        LODWORD(v77) = 0;
        v79 = NtfsLookupInFileRecord(
                (__int64)a1,
                (__int64)v20,
                &v20[1],
                *(_DWORD *)(a3 + 100),
                &ConstantNameB,
                0LL,
                1,
                0LL,
                v77,
                (__int64)v99);
        v84 = NtOfsCreateAttributeEx((__int64)a1, (__int64)v20, &ConstantNameB, 0x80u, 1, 0, (PSLIST_ENTRY *)&v80);
        if ( v84 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v84, 3233752LL);
          NtfsRaiseStatusInternal((__int64)a1, v84, 0, v86[0], 3233752LL);
        }
        v34 = v20[25].ullOffset;
        if ( v34 )
          NtfsAcquireQuotaControl((__int64)a1, v34);
        NtfsSnapshotScb((__int64)a1, v24);
        v35 = v80;
        NtfsSnapshotScb((__int64)a1, v80);
        if ( !*(_WORD *)(v24 + 248) || !*(_WORD *)(v35 + 248) )
          v82 = 1;
        v37 = (_QWORD *)(v80 + 24);
        if ( *(_QWORD *)(v80 + 24) )
        {
          if ( (*(_DWORD *)(v80 + 184) & 8) != 0 )
          {
            if ( !v79 )
            {
              NtfsCleanupAttributeContext(v36, v99);
              memset(v99, 0, 0x58uLL);
            }
            v38 = v80;
            LODWORD(v78) = 0;
            if ( !NtfsLookupInFileRecord(
                    (__int64)a1,
                    *(_QWORD *)(v80 + 168),
                    (_DWORD *)(*(_QWORD *)(v80 + 168) + 8LL),
                    *(_DWORD *)(v80 + 240),
                    (PCUNICODE_STRING)(v80 + 248),
                    0LL,
                    0,
                    0LL,
                    v78,
                    (__int64)v99)
              && (*(_DWORD *)(v38 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                (__int64)a1,
                2u,
                3233803,
                v39,
                (_DWORD *)(*(_QWORD *)(v38 + 168) + 8LL),
                *(_QWORD *)(v38 + 168));
              NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90031580BLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 3233803LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v38 + 168) + 8,
                *(_QWORD *)(v38 + 168),
                3233803LL);
            }
            if ( !*((_BYTE *)v99[0] + 8) )
              NtfsConvertToNonresident((__int64)a1, (__int64)v20, v99[0], 1, v99);
          }
          v40 = v80;
          if ( !*(_QWORD *)(v80 + 264) )
            NtfsCreateInternalAttributeStream((__int64)a1, v80, 0, 0, (__int64)&unk_1C0056150, 0LL);
          NtfsDeleteAllocation(
            (__int64)a1,
            *(_FILE_OBJECT **)(v40 + 264),
            (struct _CC_FILE_SIZES *)v80,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
          NtfsCheckpointCurrentTransaction((__int64)a1);
        }
        NtfsCleanupAttributeContext(v36, v99);
        v41 = *(_QWORD *)(v24 + 512);
        if ( v41 )
          NtfsGrowNameBuffer((const void **)(v41 + 8), *(_WORD *)(v80 + 248));
        v42 = v80;
        v43 = *(_QWORD *)(v80 + 512);
        if ( v43 )
          NtfsGrowNameBuffer((const void **)(v43 + 8), *(_WORD *)(v24 + 248));
        v44 = v80;
        NtfsRenameAttributePriv(a1, v24, v80, *(_DWORD *)(a3 + 112) & 1, *(_WORD *)(a3 + 116));
        TxfUpdateTxfDataAttributeMembers(
          (__int64)a1,
          (__int64)v20,
          v45,
          v46,
          v76,
          0,
          (v20->offset.cidContainer & 0x100000) == 0,
          &v87,
          &v87,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCommitCurrentTransaction((__int64)a1);
        *(_DWORD *)(v91[0] + 80) |= 0x1000u;
        if ( v82 )
          NtfsUpdateDefaultDataScb(v24, v44);
        v47 = *(_QWORD *)(v24 + 512);
        if ( v47 )
        {
          v48 = *(_WORD *)(v24 + 248);
          if ( v48 )
            memmove(*(void **)(v47 + 16), *(const void **)(v24 + 256), v48);
          *(_WORD *)(*(_QWORD *)(v24 + 512) + 8LL) = *(_WORD *)(v24 + 248);
        }
        v49 = *(_QWORD *)(v42 + 512);
        if ( v49 )
        {
          v50 = v80;
          v51 = *(_WORD *)(v80 + 248);
          if ( v51 )
            memmove(*(void **)(v49 + 16), *(const void **)(v80 + 256), v51);
          *(_WORD *)(*(_QWORD *)(v42 + 512) + 8LL) = *(_WORD *)(v50 + 248);
        }
        v52 = v80;
        NtfsDecrementCloseCounts((int)a1, v80, 0, 1, 0, 1, 0LL);
        v53 = (signed __int64 *)(v52 + 448);
        *(_QWORD *)(v52 + 448) = 0LL;
        *v37 = 0LL;
        v54 = *(_DWORD *)(v52 + 184);
        if ( (v54 & 0x20000) == 0 || *(__int64 *)(v52 + 32) >= 0 )
          goto LABEL_143;
        v55 = *v53;
        if ( *v53 > 0 )
          v55 = 0LL;
        if ( v55 <= *(_QWORD *)(v52 + 40) )
        {
LABEL_143:
          *(_QWORD *)(v80 + 32) = 0LL;
          if ( (*(_DWORD *)(v52 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233930LL);
          v60 = *(_DWORD *)(v52 + 184);
          if ( (v60 & 0x20000) == 0 )
            goto LABEL_158;
          v61 = *v53;
          if ( *v53 >= 0 )
          {
            if ( *(__int64 *)(v80 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v80 + 272) + 16LL) && v61 <= 0 )
              goto LABEL_158;
            if ( (v60 & 0x200) == 0 )
            {
LABEL_157:
              *v53 = 0LL;
LABEL_158:
              v63 = v80;
              *(_QWORD *)(v80 + 40) = 0LL;
              *(_DWORD *)(v63 + 240) = 0;
              *(_DWORD *)(v63 + 496) |= 0x40u;
              NtfsTeardownStructures((__int64)a1, v63, 0LL, 0, 0LL);
              NtfsReleaseAllResources((__int64)a1);
              TxfCloseHandlesForTransaction((__int64)a1, (__int64)v88, 0);
              v80 = 0LL;
              goto LABEL_159;
            }
            v62 = v61 == 0;
          }
          else
          {
            v62 = (*(_DWORD *)(v52 + 184) & 0x200) == 0;
          }
          if ( !v62 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233930LL);
          goto LABEL_157;
        }
        if ( (v54 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233929LL);
        v56 = *(_DWORD *)(v52 + 184);
        if ( (v56 & 0x20000) != 0 )
        {
          v57 = *v53;
          if ( *v53 < v55 )
          {
            v58 = (*(_DWORD *)(v52 + 184) & 0x200) == 0;
            goto LABEL_138;
          }
          if ( *(_QWORD *)(v52 + 40) > v55 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v80 + 272) + 16LL) && v55 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v59 = (v55 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v59 < v57 )
              {
                if ( (v56 & 0x200) != 0 && v57 != v59 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233929LL);
                *v53 = v59;
              }
              goto LABEL_142;
            }
            if ( (v56 & 0x200) == 0 )
              goto LABEL_141;
            v58 = v57 == v55;
LABEL_138:
            if ( !v58 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233929LL);
LABEL_141:
            *v53 = v55;
          }
        }
LABEL_142:
        *(_QWORD *)(v52 + 40) = v55;
        goto LABEL_143;
      }
    }
    else if ( ClfsLsnLess(&plsn1, a4) )
    {
      ullOffset = a4->ullOffset;
      goto LABEL_77;
    }
    v32 = v83;
    goto LABEL_78;
  }
LABEL_159:
  NtfsCleanupAttributeContext(idxRecord, v99);
  v64 = v80;
  if ( v80 )
  {
    NtfsDecrementCloseCounts((int)a1, v80, 0, 1, 0, 1, 0LL);
    if ( !v79 )
    {
      v65 = (signed __int64 *)(v64 + 448);
      *(_QWORD *)(v64 + 448) = 0LL;
      *(_QWORD *)(v64 + 24) = 0LL;
      v66 = *(_DWORD *)(v64 + 184);
      if ( (v66 & 0x20000) == 0 || *(__int64 *)(v64 + 32) >= 0 )
        goto LABEL_188;
      v67 = *v65;
      if ( *v65 > 0 )
        v67 = 0LL;
      if ( v67 <= *(_QWORD *)(v64 + 40) )
      {
LABEL_188:
        *(_QWORD *)(v80 + 32) = 0LL;
        if ( (*(_DWORD *)(v64 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233990LL);
        v72 = *(_DWORD *)(v64 + 184);
        if ( (v72 & 0x20000) == 0 )
          goto LABEL_203;
        v73 = *v65;
        if ( *v65 >= 0 )
        {
          if ( *(__int64 *)(v80 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v80 + 272) + 16LL) && v73 <= 0 )
            goto LABEL_203;
          if ( (v72 & 0x200) == 0 )
          {
LABEL_202:
            *v65 = 0LL;
LABEL_203:
            v75 = v80;
            *(_QWORD *)(v80 + 40) = 0LL;
            *(_DWORD *)(v75 + 240) = 0;
            *(_DWORD *)(v75 + 496) |= 0x40u;
            NtfsTeardownStructures((__int64)a1, v75, 0LL, 0, 0LL);
            return;
          }
          v74 = v73 == 0;
        }
        else
        {
          v74 = (*(_DWORD *)(v64 + 184) & 0x200) == 0;
        }
        if ( !v74 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233990LL);
        goto LABEL_202;
      }
      if ( (v66 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3233989LL);
      v68 = *(_DWORD *)(v64 + 184);
      if ( (v68 & 0x20000) != 0 )
      {
        v69 = *v65;
        if ( *v65 < v67 )
        {
          v70 = (*(_DWORD *)(v64 + 184) & 0x200) == 0;
          goto LABEL_183;
        }
        if ( *(_QWORD *)(v64 + 40) > v67 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v80 + 272) + 16LL) && v67 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v71 = (v67 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v71 < v69 )
            {
              if ( (v68 & 0x200) != 0 && v69 != v71 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233989LL);
              *v65 = v71;
            }
            goto LABEL_187;
          }
          if ( (v68 & 0x200) == 0 )
            goto LABEL_186;
          v70 = v69 == v67;
LABEL_183:
          if ( !v70 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3233989LL);
LABEL_186:
          *v65 = v67;
        }
      }
LABEL_187:
      *(_QWORD *)(v64 + 40) = v67;
      goto LABEL_188;
    }
  }
}
