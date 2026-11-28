/*
 * XREFs of TxfUndoRenameStream @ 0x1C01E8F04
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01DA74C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C00176A4 (NtfsReleaseAllResources.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C004B5B8 (TxfAlreadyWroteClr.c)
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
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C0184CB4 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C0197498 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C01AD6A0 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AEB4C (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C01E3320 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoRenameStream(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *plsn2, int a6)
{
  WCHAR *v9; // rax
  int v10; // eax
  int v11; // ebx
  __int64 idxRecord; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  const CLFS_LSN *v19; // r15
  unsigned int i; // ecx
  const CLFS_LSN *v21; // rdx
  __int64 v22; // r14
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  ULONGLONG ullOffset; // rax
  CLFS_LSN *v30; // rbx
  char v31; // al
  const CLFS_LSN *v32; // rbx
  char v33; // al
  int v34; // r9d
  __int64 v35; // rdx
  __int64 v36; // rbx
  __int64 v37; // rcx
  char v38; // si
  __int64 v39; // r9
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  unsigned __int16 v45; // ax
  __int64 v46; // rcx
  unsigned __int16 v47; // ax
  int v48; // [rsp+20h] [rbp-1E8h]
  char v49; // [rsp+70h] [rbp-198h]
  char v50; // [rsp+71h] [rbp-197h] BYREF
  char v51; // [rsp+72h] [rbp-196h]
  char v52; // [rsp+73h] [rbp-195h]
  __int64 v53; // [rsp+78h] [rbp-190h] BYREF
  CLFS_LSN *v54; // [rsp+80h] [rbp-188h]
  CLFS_LSN plsn1; // [rsp+88h] [rbp-180h] BYREF
  const CLFS_LSN *v56; // [rsp+90h] [rbp-178h]
  __int64 v57; // [rsp+98h] [rbp-170h] BYREF
  int v58[2]; // [rsp+A0h] [rbp-168h] BYREF
  unsigned int v59; // [rsp+A8h] [rbp-160h]
  _QWORD v60[2]; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-148h] BYREF
  UNICODE_STRING v62; // [rsp+C8h] [rbp-140h] BYREF
  __int64 v63; // [rsp+D8h] [rbp-130h] BYREF
  __int64 v64; // [rsp+E0h] [rbp-128h] BYREF
  _OWORD *v65; // [rsp+E8h] [rbp-120h] BYREF
  int v66; // [rsp+F0h] [rbp-118h]
  __int64 v67; // [rsp+F8h] [rbp-110h]
  int v68; // [rsp+100h] [rbp-108h]
  __int64 v69; // [rsp+108h] [rbp-100h] BYREF
  __int64 v70[12]; // [rsp+110h] [rbp-F8h] BYREF
  _OWORD v71[5]; // [rsp+170h] [rbp-98h] BYREF

  v54 = a4;
  v56 = a2;
  v60[1] = a1;
  v64 = 0LL;
  *(_QWORD *)v58 = 0LL;
  v60[0] = 0LL;
  v53 = 0LL;
  v63 = 0LL;
  v50 = 0;
  v52 = 0;
  v51 = 0;
  memset(v70, 0, 0x58uLL);
  v62.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v62.Length = v62.MaximumLength;
  if ( v62.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v9 = 0LL;
  v62.Buffer = v9;
  v10 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          a3 + 80,
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v50,
          &v69,
          &v61);
  v11 = v10;
  if ( v10 < 0 )
  {
    idxRecord = a2[2].offset.idxRecord;
    if ( (idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22266, "Status", v10);
      if ( v11 == -1073741801
        || (v13 = (unsigned int)(v11 + 1073741697), (unsigned int)v13 <= 0x22)
        && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v15 = (unsigned int)(v11 + 1073741667), (unsigned int)v15 <= 0x23)
             && (v16 = 0x800000041LL, _bittest64(&v16, v15))
             || (unsigned int)(v11 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v11 + 1073741811))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3233531);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3233532);
      ExRaiseStatus(-1073741566);
    }
    goto LABEL_124;
  }
  NtfsDecodeFileObject(a1, v61, (__int64)&v64, v58, (__int64)v60, (__int64)&v63, 1);
  v19 = *(const CLFS_LSN **)v58;
  if ( !*(_QWORD *)(*(_QWORD *)v58 + 104LL) )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v58, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, (__int64)v19, 0);
    NtfsReleaseFcb(a1, (__int64)v19);
  }
  NtfsAcquirePagingResourceExclusive(v18, (__int64)v19, 1u);
  for ( i = 0; ; ++i )
  {
    v59 = i;
    if ( i >= 2 )
      break;
    v21 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
    if ( !v21 || v21 == v19 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v19;
      break;
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v19, 0LL, 0);
  v22 = v60[0];
  if ( (*(_DWORD *)(v60[0] + 496LL) & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3233569);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, v58[0], 3233569LL);
  }
  if ( (v56[2].offset.idxRecord & 0x1000) == 0 )
  {
    plsn1 = v19[27];
    if ( ClfsLsnLess(v19 + 27, v19 + 29) )
      plsn1 = v19[29];
    if ( v50 )
    {
      if ( (v56[2].offset.idxRecord & 0x10) == 0 )
      {
        if ( plsn2 )
        {
          if ( !ClfsLsnLess(&plsn1, plsn2) )
            goto LABEL_124;
        }
        else if ( !ClfsLsnLess(&plsn1, v54) )
        {
          goto LABEL_124;
        }
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22354, "Status", v11);
      if ( v11 == -1073741801
        || (v24 = (unsigned int)(v11 + 1073741697), (unsigned int)v24 <= 0x22)
        && (v25 = 0x408000001LL, _bittest64(&v25, v24)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v26 = (unsigned int)(v11 + 1073741667), (unsigned int)v26 <= 0x23)
             && (v27 = 0x800000041LL, _bittest64(&v27, v26))
             || (unsigned int)(v11 + 1073741811) <= 0x15 && (v28 = 2097219, _bittest(&v28, v11 + 1073741811))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3233619);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3233620);
      ExRaiseStatus(-1073741566);
    }
    if ( a6 )
    {
      v32 = v56;
      v33 = TxfAlreadyWroteClr(a1, v56, *(_DWORD *)(a3 + 4), 1);
      idxRecord = 0LL;
      if ( !v33 )
      {
        v71[0] = *(_OWORD *)a3;
        v71[1] = *(_OWORD *)(a3 + 16);
        v71[2] = *(_OWORD *)(a3 + 32);
        v71[3] = *(_OWORD *)(a3 + 48);
        v71[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v71[0]) = 65;
        v65 = v71;
        v66 = 80;
        v67 = a3 + 80;
        v68 = *(_DWORD *)(a3 + 64) - 80;
        v34 = 0;
        if ( (v32[2].offset.idxRecord & 0x20) == 0 )
          v34 = 4;
        TxfTransWriteLogArray((__int64)v32, (__int64)&v65, 2u, v34, a1, 0, 1, 0, 0LL);
      }
      ullOffset = v32[37].ullOffset;
      goto LABEL_79;
    }
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v23, &plsn1, v54, plsn2) )
      {
        ullOffset = plsn2->ullOffset;
LABEL_79:
        v57 = ullOffset;
        v31 = 1;
LABEL_80:
        if ( v31 )
        {
          NtfsFlushFcb(a1, (__int64)v19, 0);
          v49 = NtfsLookupInFileRecord(
                  a1,
                  (__int64)v19,
                  &v19[1],
                  *(_DWORD *)(a3 + 100),
                  &v62,
                  0LL,
                  1,
                  0LL,
                  0,
                  (__int64)v70);
          LODWORD(v54) = NtOfsCreateAttributeEx(a1, (__int64)v19, &v62, 128, 1, 0, (PSLIST_ENTRY *)&v53);
          if ( (int)v54 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (NTSTATUS)v54, 3233788);
            NtfsRaiseStatusInternal(a1, (int)v54, 0, v58[0], 3233788LL);
          }
          v35 = v19[25].ullOffset;
          if ( v35 )
            NtfsAcquireQuotaControl(a1, v35);
          NtfsSnapshotScb(a1, v22);
          v36 = v53;
          NtfsSnapshotScb(a1, v53);
          if ( *(_WORD *)(v22 + 248) && *(_WORD *)(v36 + 248) )
            v38 = v51;
          else
            v38 = 1;
          if ( *(_QWORD *)(v36 + 24) )
          {
            if ( (*(_DWORD *)(v36 + 184) & 8) != 0 )
            {
              if ( !v49 )
              {
                NtfsCleanupAttributeContext(v37, v70);
                memset(v70, 0, 0x58uLL);
              }
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *(_QWORD *)(v36 + 168),
                      (_DWORD *)(*(_QWORD *)(v36 + 168) + 8LL),
                      *(_DWORD *)(v36 + 240),
                      (PCUNICODE_STRING)(v36 + 248),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v70)
                && (*(_DWORD *)(v36 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadFRS(
                  a1,
                  2u,
                  3233839,
                  v39,
                  (_DWORD *)(*(_QWORD *)(v36 + 168) + 8LL),
                  *(_QWORD *)(v36 + 168));
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90031582FLL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3233839);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v36 + 168) + 8, *(_QWORD *)(v36 + 168), 3233839LL);
              }
              if ( !*(_BYTE *)(v70[0] + 8) )
                NtfsConvertToNonresident(a1, (__int64)v19, v70[0], 1, v70);
            }
            if ( !*(_QWORD *)(v36 + 264) )
              NtfsCreateInternalAttributeStream(a1, v36, 0, 0, (__int64)&unk_1C0050590, 0LL);
            NtfsDeleteAllocation(
              a1,
              *(_FILE_OBJECT **)(v36 + 264),
              (struct _CC_FILE_SIZES *)v36,
              0LL,
              0x7FFFFFFFFFFFFFFFLL,
              1,
              1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          NtfsCleanupAttributeContext(v37, v70);
          v40 = *(_QWORD *)(v22 + 512);
          if ( v40 )
            NtfsGrowNameBuffer((const void **)(v40 + 8), *(_WORD *)(v36 + 248));
          v41 = *(_QWORD *)(v36 + 512);
          if ( v41 )
            NtfsGrowNameBuffer((const void **)(v41 + 8), *(_WORD *)(v22 + 248));
          NtfsRenameAttributePriv(a1, v22, v36, *(_DWORD *)(a3 + 112) & 1, *(_WORD *)(a3 + 116));
          TxfUpdateTxfDataAttributeMembers(
            a1,
            (__int64)v19,
            v42,
            v43,
            v48,
            0,
            (v19->offset.cidContainer & 0x100000) == 0,
            &v57,
            &v57,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCommitCurrentTransaction(a1);
          *(_DWORD *)(v61 + 80) |= 0x1000u;
          if ( v38 )
            NtfsUpdateDefaultDataScb(v22, v36);
          v44 = *(_QWORD *)(v22 + 512);
          if ( v44 )
          {
            v45 = *(_WORD *)(v22 + 248);
            if ( v45 )
              memmove(*(void **)(v44 + 16), *(const void **)(v22 + 256), v45);
            *(_WORD *)(*(_QWORD *)(v22 + 512) + 8LL) = *(_WORD *)(v22 + 248);
          }
          v46 = *(_QWORD *)(v36 + 512);
          if ( v46 )
          {
            v47 = *(_WORD *)(v36 + 248);
            if ( v47 )
              memmove(*(void **)(v46 + 16), *(const void **)(v36 + 256), v47);
            *(_WORD *)(*(_QWORD *)(v36 + 512) + 8LL) = *(_WORD *)(v36 + 248);
          }
          NtfsDecrementCloseCounts(a1, v36, 0, 1, 0, 1, 0LL);
          *(_QWORD *)(v36 + 448) = 0LL;
          *(_QWORD *)(v36 + 24) = 0LL;
          *(_QWORD *)(v36 + 32) = 0LL;
          if ( (*(_DWORD *)(v36 + 184) & 0x200) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -4, 3233966);
            v36 = v53;
          }
          *(_QWORD *)(v36 + 40) = 0LL;
          *(_DWORD *)(v36 + 240) = 0;
          *(_DWORD *)(v36 + 496) |= 0x40u;
          NtfsTeardownStructures(a1, v36, 0LL, 0, 0LL);
          NtfsReleaseAllResources(a1);
          TxfCloseHandlesForTransaction(a1, (__int64)v56, 0);
          v53 = 0LL;
        }
        goto LABEL_124;
      }
    }
    else
    {
      v30 = v54;
      if ( ClfsLsnLess(&plsn1, v54) )
      {
        ullOffset = v30->ullOffset;
        goto LABEL_79;
      }
    }
    v31 = v52;
    goto LABEL_80;
  }
LABEL_124:
  NtfsCleanupAttributeContext(idxRecord, v70);
}
