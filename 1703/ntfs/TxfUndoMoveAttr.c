/*
 * XREFs of TxfUndoMoveAttr @ 0x1C0208F18
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01FA7D8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0048370 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfAlreadyWroteClr @ 0x1C004F0FC (TxfAlreadyWroteClr.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsAddPagingIoToFcb @ 0x1C011036C (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfScb @ 0x1C014DD90 (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C015A798 (TxfCreateTxfScb.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0195F14 (NtfsIsSparseStreamRemaining.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C01AFCE8 (NtfsFlushFcb.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C01E7168 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01E8A58 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01EBC14 (TxfWriteMoveAttrLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01FB07C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0201830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C0204000 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoMoveAttr(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  const CLFS_LSN *v7; // r13
  const CLFS_LSN *v9; // r14
  char v10; // r12
  __int64 v11; // rcx
  int v12; // edi
  __int64 v13; // rsi
  __int64 v14; // r13
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // r8
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  WCHAR *v26; // rax
  CLFS_LSN v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned int i; // ecx
  const CLFS_LSN *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r9
  CLFS_LSN *v34; // rdi
  char ShouldProcessRedoCancelBasedOnLsn; // al
  CLFS_LSN v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  unsigned int j; // ecx
  __int64 v40; // rdx
  __int64 v41; // r8
  unsigned int k; // ecx
  __int64 v43; // rdx
  __int64 v44; // rcx
  int v45; // ecx
  unsigned __int64 v46; // rax
  __int64 v47; // rdx
  unsigned __int64 v48; // rax
  __int64 v49; // rdx
  int v50; // eax
  char v51; // dl
  __int64 v52; // r8
  unsigned int m; // eax
  __int64 v54; // rcx
  __int64 v55; // rcx
  unsigned int n; // ecx
  __int64 v57; // rdx
  PSLIST_ENTRY Scb; // rax
  _SLIST_ENTRY *Next; // rcx
  char *v60; // rdi
  __int64 v61; // rcx
  __int64 v62; // r9
  __int64 v63; // r8
  __int64 v64; // rcx
  CLFS_RECORD_INDEX idxRecord; // r13d
  unsigned int v66; // eax
  BOOLEAN v67; // al
  __int64 v68; // r8
  __int64 v69; // r9
  BOOLEAN v70; // al
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 ullOffset; // rdx
  __int64 v74; // r13
  CLFS_LSN *v75; // rax
  CLFS_LSN *v76; // r15
  PSLIST_ENTRY v77; // rdi
  __int64 *v78; // r14
  int v79; // ecx
  __int64 v80; // rsi
  int v81; // r8d
  signed __int64 v82; // rdx
  bool v83; // zf
  signed __int64 v84; // r15
  int v85; // edx
  __int64 v86; // rcx
  bool v87; // zf
  PSLIST_ENTRY v88; // rdi
  __int64 v89; // rdi
  int v90; // r9d
  __int64 ii; // rbx
  __int64 v92; // rax
  PSLIST_ENTRY v93; // rdi
  unsigned __int64 v94; // rax
  __int64 v95; // rdx
  unsigned __int64 v96; // rax
  __int64 v97; // rdx
  int v98; // eax
  PFILE_OBJECT v99; // r9
  int v100; // [rsp+20h] [rbp-1C8h]
  int v101; // [rsp+20h] [rbp-1C8h]
  int v102; // [rsp+28h] [rbp-1C0h]
  size_t v103; // [rsp+40h] [rbp-1A8h]
  size_t v104; // [rsp+40h] [rbp-1A8h]
  char v105; // [rsp+70h] [rbp-178h]
  char v106; // [rsp+71h] [rbp-177h] BYREF
  char v107; // [rsp+72h] [rbp-176h] BYREF
  char v108; // [rsp+73h] [rbp-175h]
  char v109; // [rsp+74h] [rbp-174h]
  char v110; // [rsp+75h] [rbp-173h]
  char v111; // [rsp+76h] [rbp-172h]
  char v112; // [rsp+77h] [rbp-171h]
  char v113; // [rsp+78h] [rbp-170h]
  PSLIST_ENTRY v114; // [rsp+80h] [rbp-168h]
  const CLFS_LSN *v115; // [rsp+88h] [rbp-160h]
  CLFS_LSN v116; // [rsp+90h] [rbp-158h] BYREF
  CLFS_LSN *plsn2; // [rsp+98h] [rbp-150h]
  __int64 v118; // [rsp+A0h] [rbp-148h] BYREF
  UNICODE_STRING v119; // [rsp+A8h] [rbp-140h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B8h] [rbp-130h] BYREF
  unsigned int v121; // [rsp+C0h] [rbp-128h]
  unsigned int v122; // [rsp+C4h] [rbp-124h]
  unsigned int v123; // [rsp+C8h] [rbp-120h]
  unsigned int v124; // [rsp+CCh] [rbp-11Ch]
  unsigned int v125; // [rsp+D0h] [rbp-118h]
  CLFS_RECORD_INDEX v126; // [rsp+D4h] [rbp-114h]
  CLFS_LSN *v127; // [rsp+D8h] [rbp-110h]
  __int64 v128; // [rsp+E0h] [rbp-108h] BYREF
  CLFS_LSN v129; // [rsp+E8h] [rbp-100h]
  const CLFS_LSN *v130; // [rsp+F0h] [rbp-F8h]
  int v131; // [rsp+F8h] [rbp-F0h]
  __int64 v132; // [rsp+100h] [rbp-E8h]
  __int64 v133; // [rsp+108h] [rbp-E0h]
  CLFS_LSN v134; // [rsp+110h] [rbp-D8h]
  __int64 v135[12]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v136; // [rsp+180h] [rbp-68h] BYREF
  __int64 v137; // [rsp+188h] [rbp-60h] BYREF
  _QWORD v138[2]; // [rsp+190h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = a2;
  v115 = a2;
  v127 = a5;
  v129 = a2[26];
  v134 = v129;
  v9 = 0LL;
  v130 = 0LL;
  v118 = 0LL;
  v128 = 0LL;
  v105 = 0;
  FileObject = 0LL;
  v110 = 0;
  v111 = 0;
  v106 = 0;
  v10 = 0;
  v108 = 0;
  v112 = 0;
  v113 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  v138[0] = 0LL;
  v138[1] = 0LL;
  v138[0] = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64)v138, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v136, &v118);
  v12 = TxfOpenFileCheckId(a1, (__int64)v7, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v137, &v128);
  v131 = v12;
  if ( v12 == -1072103368 )
    goto LABEL_271;
  v11 = v118;
  if ( v118 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v118 + 24) + 168LL);
    v132 = v13;
    v11 = v118;
  }
  else
  {
    v13 = 0LL;
    v132 = 0LL;
  }
  v14 = v128;
  if ( v128 )
    v9 = *(const CLFS_LSN **)(*(_QWORD *)(v128 + 24) + 168LL);
  v130 = v9;
  if ( !v11 )
    goto LABEL_53;
  if ( !v128 )
  {
    if ( ClfsLsnLess((const CLFS_LSN *)(v13 + 224), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20117, "Status", v12);
      if ( v12 == -1073741801
        || (v15 = (unsigned int)(v12 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v17 = (unsigned int)(v12 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v11 = 0LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_30;
      v20 = 3231382LL;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v20);
LABEL_30:
      v7 = v115;
      goto LABEL_271;
    }
    v11 = v118;
  }
  if ( !v11 )
  {
LABEL_53:
    if ( v14 )
    {
      if ( ClfsLsnLess(v9 + 28, plsn2) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20131, "Status", v12);
        if ( v12 == -1073741801
          || (v21 = (unsigned int)(v12 + 1073741697), (unsigned int)v21 <= 0x22)
          && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v23 = (unsigned int)(v12 + 1073741667), (unsigned int)v23 <= 0x23)
               && (v24 = 0x800000041LL, _bittest64(&v24, v23))
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v25 = 2097219, _bittest(&v25, v12 + 1073741811))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v11 = 0LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_30;
        v20 = 3231396LL;
        goto LABEL_29;
      }
      v11 = v118;
    }
    if ( !v11 )
      goto LABEL_253;
  }
  if ( !v14 )
  {
LABEL_253:
    v7 = v115;
    if ( (v115[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20148, "Status", v12);
      if ( v12 == -1073741801
        || (v94 = (unsigned int)(v12 + 1073741697), (unsigned int)v94 <= 0x22)
        && (v95 = 0x408000001LL, _bittest64(&v95, v94)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v96 = (unsigned int)(v12 + 1073741667), (unsigned int)v96 <= 0x23)
             && (v97 = 0x800000041LL, _bittest64(&v97, v96))
             || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
             && (v98 = 2097219, _bittest(&v98, v11))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3231413LL);
    }
    goto LABEL_271;
  }
  v119.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v119.Length = v119.MaximumLength;
  if ( v119.MaximumLength )
    v26 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v26 = 0LL;
  v119.Buffer = v26;
  v27 = v129;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v129.ullOffset + 16), 0);
  v110 = 1;
  v28 = *(unsigned int *)(*(_QWORD *)(v27.ullOffset + 16) + 4LL);
  if ( (v28 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3231445LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3231445LL);
  }
  if ( *(_DWORD *)(a3 + 108) == 128 )
  {
    if ( !v9[13].ullOffset )
    {
      NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, (__int64)v9, 0);
      NtfsReleaseFcb(a1, (__int64)v9, v29);
    }
    NtfsAcquirePagingResourceExclusive(v28, (__int64)v9, 1u);
    for ( i = 0; ; ++i )
    {
      v121 = i;
      if ( i >= 2 )
        break;
      v31 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
      if ( !v31 || v31 == v9 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v9;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
  if ( (v115[2].offset.idxRecord & 0x1000) != 0 )
  {
    v112 = 1;
    v33 = *(_QWORD *)(v14 + 24);
    v7 = v115;
    TxfRebuildMoveAttrIsolationDuringRecovery(
      a1,
      (__int64)v115,
      *(_QWORD *)(v118 + 24),
      v33,
      (__int64)&v119,
      &v106,
      &v107);
    goto LABEL_271;
  }
  if ( a6 )
  {
    v7 = v115;
    if ( !TxfAlreadyWroteClr(a1, v115, 15, 1) )
    {
      memset(v135, 0, 0x58uLL);
      v105 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v13 + 104) )
        {
          NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v13, 0);
          NtfsReleaseFcb(a1, v13, v38);
        }
        NtfsAcquirePagingResourceExclusive(v37, v13, 1u);
        for ( j = 0; ; ++j )
        {
          v122 = j;
          if ( j >= 2 )
            break;
          v40 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v40 || v40 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = v13;
            break;
          }
        }
        v106 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
      v111 = 1;
      v107 = 1;
      LODWORD(v103) = 0;
      v109 = NtfsLookupInFileRecord(
               a1,
               v13,
               (_DWORD *)(v13 + 8),
               *(_DWORD *)(a3 + 108),
               &v119,
               0LL,
               0,
               0LL,
               v103,
               (__int64)v135);
      if ( !v109 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20349, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3231619LL);
        ExRaiseStatus(-1073741566);
      }
      TxfWriteMoveAttrLogRecord(a1, (__int64)v7, 0LL, 0LL, 0LL, a3);
    }
    v36 = v7[37];
    goto LABEL_96;
  }
  v34 = v127;
  if ( v127 )
  {
    ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn(
                                          (__int64)v115,
                                          v32,
                                          (const CLFS_LSN *)(v13 + 224),
                                          plsn2,
                                          v127);
  }
  else
  {
    v34 = plsn2;
    ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess((const CLFS_LSN *)(v13 + 224), plsn2);
  }
  v7 = v115;
  if ( ShouldProcessRedoCancelBasedOnLsn )
  {
    v36 = *v34;
LABEL_96:
    v116 = v36;
    v10 = 1;
    v108 = 1;
  }
  if ( !v10 )
    goto LABEL_271;
  if ( !v111 )
  {
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !*(_QWORD *)(v13 + 104) )
      {
        NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, v13, 0);
        NtfsReleaseFcb(a1, v13, v41);
      }
      NtfsAcquirePagingResourceExclusive(v11, v13, 1u);
      for ( k = 0; ; ++k )
      {
        v123 = k;
        if ( k >= 2 )
          break;
        v43 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v43 || v43 == v13 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v13;
          break;
        }
      }
      v106 = 1;
    }
    NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
    v107 = 1;
  }
  v44 = *(unsigned int *)(a3 + 108);
  if ( *(_DWORD *)(a3 + 108) != 128 )
  {
    if ( *(_DWORD *)(a3 + 108) != 192 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20967, "Status", v44);
      v45 = *(_DWORD *)(a3 + 108);
      if ( v45 == -1073741801
        || (v46 = (unsigned int)(v45 + 1073741697), (unsigned int)v46 <= 0x22)
        && (v47 = 0x408000001LL, _bittest64(&v47, v46)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v45 == -1072037845
             || v45 == -1073741202
             || v45 == -1073741435
             || v45 == -1073741496
             || (v48 = (unsigned int)(v45 + 1073741667), (unsigned int)v48 <= 0x23)
             && (v49 = 0x800000041LL, _bittest64(&v49, v48))
             || (unsigned int)(v45 + 1073741811) <= 0x15 && (v50 = 2097219, _bittest(&v50, v45 + 1073741811))
             || v45 == -2147483626
             || v45 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 3232232LL);
      ExRaiseStatus(-1072103376);
    }
    if ( v105 )
    {
      NtfsCleanupAttributeContext(v44, v135);
      v105 = 0;
    }
    TxfRedoUndoMoveReparsePoint(a1, (__int64)v7, v13, (__int64)v9, v116.ullOffset);
    goto LABEL_271;
  }
  if ( v105 )
    NtfsCleanupAttributeContext(v44, v135);
  memset(v135, 0, 0x58uLL);
  v105 = 1;
  LODWORD(v103) = 0;
  v51 = NtfsLookupInFileRecord(
          a1,
          v13,
          (_DWORD *)(v13 + 8),
          *(_DWORD *)(a3 + 108),
          &v119,
          0LL,
          0,
          0LL,
          v103,
          (__int64)v135);
  v109 = v51;
  if ( v51 && !v119.Length )
  {
    if ( *(_BYTE *)(v135[0] + 8) )
    {
      LOBYTE(v11) = *(_QWORD *)(v135[0] + 40) != 0LL ? v51 : 0;
      v51 = v11;
      v109 = v11;
    }
    else if ( !*(_DWORD *)(v135[0] + 16) )
    {
      v51 = 0;
      v109 = 0;
    }
  }
  if ( v51 )
  {
    NtfsReleaseFcb(a1, v13, v52);
    v107 = 0;
    if ( v106 )
    {
      if ( a1 )
      {
        for ( m = 0; ; ++m )
        {
          v124 = m;
          if ( m >= 2 )
            break;
          if ( *(_QWORD *)(a1 + 8LL * m + 40) == v13 )
            *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
        }
      }
      v54 = v13;
      if ( *(_WORD *)v13 != 1794 )
        v54 = *(_QWORD *)(v13 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v54 + 104));
      v106 = 0;
    }
    NtfsFlushFcb(a1, (__int64)v9, 0);
    if ( *(_QWORD *)(v13 + 104) )
    {
      NtfsAcquirePagingResourceExclusive(v55, v13, 1u);
      for ( n = 0; ; ++n )
      {
        v125 = n;
        if ( n >= 2 )
          break;
        v57 = *(_QWORD *)(a1 + 8LL * n + 40);
        if ( !v57 || v57 == v13 )
        {
          *(_QWORD *)(a1 + 8LL * n + 40) = v13;
          break;
        }
      }
      v106 = 1;
    }
    NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
    v107 = 1;
    Scb = NtfsCreateScb(a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v119, 1, 0LL, 0LL);
    v114 = Scb;
    if ( Scb )
    {
      Next = Scb[32].Next;
      if ( Next )
        *((_DWORD *)&Next[1].Next + 2) = *((_DWORD *)&Next[1].Next + 2);
    }
    v60 = (char *)NtfsCreateScb(a1, v13, *(_DWORD *)(a3 + 108), (const void **)&v119, 0, 0LL, 0LL);
    plsn2 = (CLFS_LSN *)v60;
    NtfsCleanupAttributeContext(v61, v135);
    memset(v135, 0, 0x58uLL);
    v105 = 1;
    LODWORD(v104) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)v60 + 21),
            (_DWORD *)(*((_QWORD *)v60 + 21) + 8LL),
            *((_DWORD *)v60 + 60),
            (PCUNICODE_STRING)(v60 + 248),
            0LL,
            0,
            0LL,
            v104,
            (__int64)v135)
      && (*((_DWORD *)v60 + 124) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 3231855, v62, (_DWORD *)(*((_QWORD *)v60 + 21) + 8LL), *((_QWORD *)v60 + 21));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90031506FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3231855LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v60 + 21) + 8, *((_QWORD *)v60 + 21), 3231855LL);
    }
    TxfPrepareToMoveAttribute(a1, v13, (__int64)v9, v135, 0);
    TxfMoveAttrInternal(a1, v13, v63, (__int64)v9, v135, v102, &FileObject);
    if ( (*(_DWORD *)(v9[11].ullOffset + 4512) & 0x10) != 0 )
      NtfsFixupQuota(a1, (__int64)v9);
    v64 = *(unsigned int *)(*(_QWORD *)(v13 + 88) + 4512LL);
    if ( (v64 & 0x10) != 0 )
      NtfsFixupQuota(a1, v13);
    if ( !v114 )
      v114 = NtfsCreateScb(a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v119, 1, 0LL, 0LL);
    idxRecord = v9[20].offset.idxRecord;
    v126 = idxRecord;
    v113 = 1;
    if ( !v119.Length )
    {
      LOBYTE(v64) = *((_BYTE *)&v114[27].Next + 12);
      if ( (_BYTE)v64 )
        v66 = idxRecord | 0x800;
      else
        v66 = idxRecord & 0xFFFFF7FF;
      v9[20].offset.idxRecord = v66;
    }
    if ( *((__int16 *)&v114[27].Next + 6) >= 0 )
    {
      if ( (v9[20].offset.idxRecord & 0x200) != 0 )
      {
        NtfsCleanupAttributeContext(v64, v135);
        v105 = 0;
        if ( !NtfsIsSparseStreamRemaining(a1, (__int64)v9) )
          v9[20].offset.idxRecord &= ~0x200u;
      }
    }
    else
    {
      v9[20].offset.idxRecord |= 0x200u;
    }
    if ( v9[20].offset.idxRecord != idxRecord )
    {
      v9[21].offset.idxRecord |= 4u;
      NtfsUpdateStandardInformation(a1, (__int64)v9);
      v9->offset.cidContainer &= ~0x10u;
    }
    if ( ClfsLsnLess(v9 + 28, &v116) )
    {
      v67 = ClfsLsnLess(v9 + 28, &v116);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (__int64)v9,
        v68,
        v69,
        v100,
        0,
        (v9->offset.cidContainer & 0x100000) == 0,
        &v116,
        (_QWORD *)((unsigned __int64)&v116 & -(__int64)(v67 != 0)),
        0LL,
        0LL,
        0LL,
        0LL);
      v70 = ClfsLsnLess((const CLFS_LSN *)(v13 + 224), &v116);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v13,
        v71,
        v72,
        v101,
        0,
        (*(_DWORD *)(v13 + 4) & 0x100000) == 0,
        &v116,
        (_QWORD *)((unsigned __int64)&v116 & -(__int64)(v70 != 0)),
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    ullOffset = v9[38].ullOffset;
    if ( !ullOffset )
      goto LABEL_249;
    v74 = TxfCreateTxfScb(v9[11].ullOffset, ullOffset, *(_DWORD *)(a3 + 108), &v119, 1, 1);
    v133 = v74;
    if ( !v74 )
    {
      v74 = (__int64)v114[32].Next;
      v133 = v74;
LABEL_239:
      if ( v74 )
      {
        for ( ii = *(_QWORD *)(v74 + 56); ii && (*(_DWORD *)(ii + 8) & 1) == 0; ii = *(_QWORD *)(ii + 32) )
        {
          if ( *(_QWORD *)(ii + 120) && *(char **)(ii + 112) == v60 )
          {
            TxfDetachBackupAttributeFromTxfVscb((_QWORD *)ii);
            v92 = *(_QWORD *)(ii + 40);
            while ( v92 )
            {
              _InterlockedOr((volatile signed __int32 *)(v92 + 8), 0x800u);
              v92 = *(_QWORD *)(v92 + 40);
              v60 = (char *)plsn2;
            }
          }
        }
      }
LABEL_249:
      v93 = v114;
      if ( v114 )
      {
        v11 = (__int64)v114[32].Next;
        if ( v11 )
        {
          *(_QWORD *)(v11 + 96) = *((_QWORD *)&v114[2].Next + 1);
          *((_QWORD *)&v93[32].Next[6].Next + 1) = v93[2].Next;
          v11 = (__int64)v93[32].Next;
          *(_DWORD *)(v11 + 24) = *(_DWORD *)(v11 + 24);
        }
      }
      v7 = v115;
      goto LABEL_271;
    }
    v75 = (CLFS_LSN *)NtfsCreateScb(a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v119, 1, v74, 0LL);
    v76 = v75;
    v127 = v75;
    if ( !v75 )
    {
LABEL_237:
      TxfDereferenceTxfScb(v74, 0);
      _InterlockedAnd((volatile signed __int32 *)&v114[11].Next + 2, 0xEFF7FDD0);
      v89 = (__int64)v114;
      LODWORD(v114[31].Next) &= 0xFFFEFFBF;
      NtfsUpdateScbFromAttribute(a1, v89, 0LL, v90);
      v60 = (char *)plsn2;
      goto LABEL_239;
    }
    v77 = v114;
    if ( v75 == (CLFS_LSN *)v114 )
    {
LABEL_236:
      v114 = (PSLIST_ENTRY)v76;
      v76[30].offset.idxRecord = 128;
      v76[62].offset.idxRecord &= ~0x200000u;
      *(_DWORD *)(v74 + 24) &= 0xFFFFFFF9;
      goto LABEL_237;
    }
    v78 = (__int64 *)&v114[28];
    v114[28].Next = 0LL;
    *((_QWORD *)&v77[1].Next + 1) = 0LL;
    v79 = *((_DWORD *)&v77[11].Next + 2);
    if ( (v79 & 0x20000) == 0 || (__int64)v77[2].Next >= 0 )
      goto LABEL_220;
    v80 = *v78;
    if ( *v78 > 0 )
      v80 = 0LL;
    if ( v80 <= *((_QWORD *)&v77[2].Next + 1) )
    {
LABEL_220:
      v114[2].Next = 0LL;
      if ( (*(_DWORD *)(&v77[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3232083LL);
      v85 = *((_DWORD *)&v77[11].Next + 2);
      if ( (v85 & 0x20000) == 0 )
        goto LABEL_235;
      v86 = *v78;
      if ( *v78 >= 0 )
      {
        if ( *((__int64 *)&v114[2].Next + 1) <= 0 || v114[17].Next[1].Next && v86 <= 0 )
          goto LABEL_235;
        if ( (v85 & 0x200) == 0 )
        {
LABEL_234:
          *v78 = 0LL;
LABEL_235:
          v88 = v114;
          *((_QWORD *)&v114[2].Next + 1) = 0LL;
          LODWORD(v88[15].Next) = 0;
          LODWORD(v88[31].Next) |= 0x40u;
          goto LABEL_236;
        }
        v87 = v86 == 0;
      }
      else
      {
        v87 = (*(_DWORD *)(&v77[11].Next + 1) & 0x200) == 0;
      }
      if ( !v87 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232083LL);
      goto LABEL_234;
    }
    if ( (v79 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3232082LL);
    v81 = *((_DWORD *)&v77[11].Next + 2);
    if ( (v81 & 0x20000) != 0 )
    {
      v82 = *v78;
      if ( *v78 < v80 )
      {
        v83 = (*(_DWORD *)(&v77[11].Next + 1) & 0x200) == 0;
        goto LABEL_215;
      }
      if ( *((_QWORD *)&v77[2].Next + 1) > v80 )
      {
        if ( v114[17].Next[1].Next && v80 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v84 = (v80 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v84 < v82 )
          {
            if ( (v81 & 0x200) != 0 && v82 != v84 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232082LL);
            *v78 = v84;
          }
          goto LABEL_219;
        }
        if ( (v81 & 0x200) == 0 )
          goto LABEL_218;
        v83 = v82 == v80;
LABEL_215:
        if ( !v83 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232082LL);
LABEL_218:
        *v78 = v80;
      }
    }
LABEL_219:
    *((_QWORD *)&v77[2].Next + 1) = v80;
    v76 = v127;
    goto LABEL_220;
  }
LABEL_271:
  if ( v110 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v129.ullOffset + 16) + 2232LL));
  if ( v105 )
    NtfsCleanupAttributeContext(v11, v135);
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v99 = FileObject;
    if ( (*(_DWORD *)(*((_QWORD *)FileObject + 3) + 184LL) & 0x4000) == 0 )
    {
      *((_DWORD *)FileObject + 22) = 0;
      *((_QWORD *)v99 + 12) = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].offset.idxRecord & 0x1000) != 0 && !v112 )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21030, "Status", -1073741823);
}
