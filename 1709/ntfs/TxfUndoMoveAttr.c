/*
 * XREFs of TxfUndoMoveAttr @ 0x1C0217C60
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C02094D8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C004BABC (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfAlreadyWroteClr @ 0x1C00525BC (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A9C0C (NtfsAddPagingIoToFcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfScb @ 0x1C0165D74 (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C0168EB8 (TxfCreateTxfScb.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C01AAE4C (NtfsIsSparseStreamRemaining.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01C3330 (NtfsFlushFcb.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C01F81FC (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01F92CC (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01F9B04 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01FAF9C (TxfWriteMoveAttrLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C0209D80 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0210534 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C0212D0C (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoMoveAttr(_QWORD *a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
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
  unsigned int i; // eax
  const CLFS_LSN *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r9
  CLFS_LSN *v32; // rdi
  char ShouldProcessRedoCancelBasedOnLsn; // al
  CLFS_LSN v34; // rax
  unsigned int j; // eax
  __int64 v36; // rdx
  unsigned int k; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // ecx
  unsigned __int64 v41; // rax
  __int64 v42; // rdx
  unsigned __int64 v43; // rax
  __int64 v44; // rdx
  int v45; // eax
  char v46; // dl
  unsigned int m; // eax
  __int64 v48; // rcx
  unsigned int n; // eax
  __int64 v50; // rdx
  PSLIST_ENTRY Scb; // rax
  _SLIST_ENTRY *Next; // rcx
  char *v53; // rdi
  __int64 v54; // rcx
  __int64 v55; // r9
  __int64 v56; // r8
  __int64 v57; // rcx
  CLFS_RECORD_INDEX idxRecord; // r13d
  unsigned int v59; // eax
  BOOLEAN v60; // al
  __int64 v61; // r8
  __int64 v62; // r9
  BOOLEAN v63; // al
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 ullOffset; // rdx
  __int64 v67; // r13
  CLFS_LSN *v68; // rax
  CLFS_LSN *v69; // r15
  PSLIST_ENTRY v70; // rdi
  __int64 *v71; // r14
  int v72; // ecx
  __int64 v73; // rsi
  int v74; // r8d
  signed __int64 v75; // rdx
  bool v76; // zf
  signed __int64 v77; // r15
  int v78; // edx
  __int64 v79; // rcx
  bool v80; // zf
  PSLIST_ENTRY v81; // rdi
  __int64 v82; // rdi
  int v83; // r9d
  __int64 ii; // rbx
  __int64 v85; // rax
  PSLIST_ENTRY v86; // rdi
  unsigned __int64 v87; // rax
  __int64 v88; // rdx
  unsigned __int64 v89; // rax
  __int64 v90; // rdx
  int v91; // eax
  PFILE_OBJECT v92; // r9
  int v93; // [rsp+20h] [rbp-1C8h]
  int v94; // [rsp+20h] [rbp-1C8h]
  int v95; // [rsp+28h] [rbp-1C0h]
  char v96; // [rsp+70h] [rbp-178h]
  char v97; // [rsp+71h] [rbp-177h] BYREF
  char v98; // [rsp+72h] [rbp-176h] BYREF
  char v99; // [rsp+73h] [rbp-175h]
  char v100; // [rsp+74h] [rbp-174h]
  char v101; // [rsp+75h] [rbp-173h]
  char v102; // [rsp+76h] [rbp-172h]
  char v103; // [rsp+77h] [rbp-171h]
  char v104; // [rsp+78h] [rbp-170h]
  PSLIST_ENTRY v105; // [rsp+80h] [rbp-168h]
  const CLFS_LSN *v106; // [rsp+88h] [rbp-160h]
  CLFS_LSN v107; // [rsp+90h] [rbp-158h] BYREF
  CLFS_LSN *plsn2; // [rsp+98h] [rbp-150h]
  __int64 v109; // [rsp+A0h] [rbp-148h] BYREF
  UNICODE_STRING v110; // [rsp+A8h] [rbp-140h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B8h] [rbp-130h] BYREF
  unsigned int v112; // [rsp+C0h] [rbp-128h]
  unsigned int v113; // [rsp+C4h] [rbp-124h]
  unsigned int v114; // [rsp+C8h] [rbp-120h]
  unsigned int v115; // [rsp+CCh] [rbp-11Ch]
  unsigned int v116; // [rsp+D0h] [rbp-118h]
  CLFS_RECORD_INDEX v117; // [rsp+D4h] [rbp-114h]
  CLFS_LSN *v118; // [rsp+D8h] [rbp-110h]
  __int64 v119; // [rsp+E0h] [rbp-108h] BYREF
  CLFS_LSN v120; // [rsp+E8h] [rbp-100h]
  const CLFS_LSN *v121; // [rsp+F0h] [rbp-F8h]
  int v122; // [rsp+F8h] [rbp-F0h]
  __int64 v123; // [rsp+100h] [rbp-E8h]
  __int64 v124; // [rsp+108h] [rbp-E0h]
  CLFS_LSN v125; // [rsp+110h] [rbp-D8h]
  __int64 v126[12]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v127; // [rsp+180h] [rbp-68h] BYREF
  __int64 v128; // [rsp+188h] [rbp-60h] BYREF
  _QWORD v129[2]; // [rsp+190h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = a2;
  v106 = a2;
  v118 = a5;
  v120 = a2[26];
  v125 = v120;
  v9 = 0LL;
  v121 = 0LL;
  v109 = 0LL;
  v119 = 0LL;
  v96 = 0;
  FileObject = 0LL;
  v101 = 0;
  v102 = 0;
  v97 = 0;
  v10 = 0;
  v99 = 0;
  v103 = 0;
  v104 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  v129[0] = 0LL;
  v129[1] = 0LL;
  v129[0] = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId((__int64)a1, (__int64)a2, a3, (__int64)v129, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v127, &v109);
  v12 = TxfOpenFileCheckId((__int64)a1, (__int64)v7, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v128, &v119);
  v122 = v12;
  if ( v12 == -1072103368 )
    goto LABEL_271;
  v11 = v109;
  if ( v109 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v109 + 24) + 168LL);
    v123 = v13;
    v11 = v109;
  }
  else
  {
    v13 = 0LL;
    v123 = 0LL;
  }
  v14 = v119;
  if ( v119 )
    v9 = *(const CLFS_LSN **)(*(_QWORD *)(v119 + 24) + 168LL);
  v121 = v9;
  if ( !v11 )
    goto LABEL_53;
  if ( !v119 )
  {
    if ( ClfsLsnLess((const CLFS_LSN *)(v13 + 224), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20119, "Status", v12);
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
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_30;
      v20 = 3231384LL;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v20);
LABEL_30:
      v7 = v106;
      goto LABEL_271;
    }
    v11 = v109;
  }
  if ( !v11 )
  {
LABEL_53:
    if ( v14 )
    {
      if ( ClfsLsnLess(v9 + 28, plsn2) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20133, "Status", v12);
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
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_30;
        v20 = 3231398LL;
        goto LABEL_29;
      }
      v11 = v109;
    }
    if ( !v11 )
      goto LABEL_253;
  }
  if ( !v14 )
  {
LABEL_253:
    v7 = v106;
    if ( (v106[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20150, "Status", v12);
      if ( v12 == -1073741801
        || (v87 = (unsigned int)(v12 + 1073741697), (unsigned int)v87 <= 0x22)
        && (v88 = 0x408000001LL, _bittest64(&v88, v87)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v89 = (unsigned int)(v12 + 1073741667), (unsigned int)v89 <= 0x23)
             && (v90 = 0x800000041LL, _bittest64(&v90, v89))
             || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
             && (v91 = 2097219, _bittest(&v91, v11))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3231415LL);
    }
    goto LABEL_271;
  }
  v110.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v110.Length = v110.MaximumLength;
  if ( v110.MaximumLength )
    v26 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v26 = 0LL;
  v110.Buffer = v26;
  v27 = v120;
  NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(v120.ullOffset + 16), 0);
  v101 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v27.ullOffset + 16) + 4LL) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3231447LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3231447LL);
  }
  if ( *(_DWORD *)(a3 + 108) == 128 )
  {
    if ( !v9[13].ullOffset )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v9, 0LL, 0);
      NtfsAddPagingIoToFcb((__int64)a1, (__int64)v9, 0);
      NtfsReleaseFcb((__int64)a1, (__int64)v9);
    }
    NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v9, 1u);
    for ( i = 0; ; ++i )
    {
      v112 = i;
      if ( i >= 2 )
        break;
      v29 = (const CLFS_LSN *)a1[i + 5];
      if ( !v29 || v29 == v9 )
      {
        a1[i + 5] = v9;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v9, 0LL, 0);
  if ( (v106[2].offset.idxRecord & 0x1000) != 0 )
  {
    v103 = 1;
    v31 = *(_QWORD *)(v14 + 24);
    v7 = v106;
    TxfRebuildMoveAttrIsolationDuringRecovery(
      (__int64)a1,
      (__int64)v106,
      *(_QWORD *)(v109 + 24),
      v31,
      (__int64)&v110,
      &v97,
      &v98);
    goto LABEL_271;
  }
  if ( a6 )
  {
    v7 = v106;
    if ( !TxfAlreadyWroteClr((__int64)a1, v106, 15, 1) )
    {
      memset(v126, 0, 0x58uLL);
      v96 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v13 + 104) )
        {
          NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 0);
          NtfsAddPagingIoToFcb((__int64)a1, v13, 0);
          NtfsReleaseFcb((__int64)a1, v13);
        }
        NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
        for ( j = 0; ; ++j )
        {
          v113 = j;
          if ( j >= 2 )
            break;
          v36 = a1[j + 5];
          if ( !v36 || v36 == v13 )
          {
            a1[j + 5] = v13;
            break;
          }
        }
        v97 = 1;
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 0);
      v102 = 1;
      v98 = 1;
      v100 = NtfsLookupInFileRecord(
               (__int64)a1,
               v13,
               (_DWORD *)(v13 + 8),
               *(_DWORD *)(a3 + 108),
               &v110,
               0LL,
               0,
               0LL,
               0,
               (__int64)v126);
      if ( !v100 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20351, "Status", -1073741566);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3231621LL);
        ExRaiseStatus(-1073741566);
      }
      TxfWriteMoveAttrLogRecord((__int64)a1, (__int64)v7, 0LL, 0LL, 0LL, a3);
    }
    v34 = v7[37];
    goto LABEL_96;
  }
  v32 = v118;
  if ( v118 )
  {
    ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn(
                                          (__int64)v106,
                                          v30,
                                          (const CLFS_LSN *)(v13 + 224),
                                          plsn2,
                                          v118);
  }
  else
  {
    v32 = plsn2;
    ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess((const CLFS_LSN *)(v13 + 224), plsn2);
  }
  v7 = v106;
  if ( ShouldProcessRedoCancelBasedOnLsn )
  {
    v34 = *v32;
LABEL_96:
    v107 = v34;
    v10 = 1;
    v99 = 1;
  }
  if ( !v10 )
    goto LABEL_271;
  if ( !v102 )
  {
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !*(_QWORD *)(v13 + 104) )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 0);
        NtfsAddPagingIoToFcb((__int64)a1, v13, 0);
        NtfsReleaseFcb((__int64)a1, v13);
      }
      NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
      for ( k = 0; ; ++k )
      {
        v114 = k;
        if ( k >= 2 )
          break;
        v38 = a1[k + 5];
        if ( !v38 || v38 == v13 )
        {
          a1[k + 5] = v13;
          break;
        }
      }
      v97 = 1;
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 0);
    v98 = 1;
  }
  v39 = *(unsigned int *)(a3 + 108);
  if ( *(_DWORD *)(a3 + 108) != 128 )
  {
    if ( *(_DWORD *)(a3 + 108) != 192 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20969, "Status", v39);
      v40 = *(_DWORD *)(a3 + 108);
      if ( v40 == -1073741801
        || (v41 = (unsigned int)(v40 + 1073741697), (unsigned int)v41 <= 0x22)
        && (v42 = 0x408000001LL, _bittest64(&v42, v41)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v40 == -1072037845
             || v40 == -1073741202
             || v40 == -1073741435
             || v40 == -1073741496
             || (v43 = (unsigned int)(v40 + 1073741667), (unsigned int)v43 <= 0x23)
             && (v44 = 0x800000041LL, _bittest64(&v44, v43))
             || (unsigned int)(v40 + 1073741811) <= 0x15 && (v45 = 2097219, _bittest(&v45, v40 + 1073741811))
             || v40 == -2147483626
             || v40 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863920LL, 3232234LL);
      ExRaiseStatus(-1072103376);
    }
    if ( v96 )
    {
      NtfsCleanupAttributeContext(v39, v126);
      v96 = 0;
    }
    TxfRedoUndoMoveReparsePoint((__int64)a1, (__int64)v7, v13, (__int64)v9, v107.ullOffset);
    goto LABEL_271;
  }
  if ( v96 )
    NtfsCleanupAttributeContext(v39, v126);
  memset(v126, 0, 0x58uLL);
  v96 = 1;
  v46 = NtfsLookupInFileRecord(
          (__int64)a1,
          v13,
          (_DWORD *)(v13 + 8),
          *(_DWORD *)(a3 + 108),
          &v110,
          0LL,
          0,
          0LL,
          0,
          (__int64)v126);
  v100 = v46;
  if ( v46 && !v110.Length )
  {
    if ( *(_BYTE *)(v126[0] + 8) )
    {
      LOBYTE(v11) = *(_QWORD *)(v126[0] + 40) != 0LL ? v46 : 0;
      v46 = v11;
      v100 = v11;
    }
    else if ( !*(_DWORD *)(v126[0] + 16) )
    {
      v46 = 0;
      v100 = 0;
    }
  }
  if ( v46 )
  {
    NtfsReleaseFcb((__int64)a1, v13);
    v98 = 0;
    if ( v97 )
    {
      if ( a1 )
      {
        for ( m = 0; ; ++m )
        {
          v115 = m;
          if ( m >= 2 )
            break;
          if ( a1[m + 5] == v13 )
            a1[m + 5] = 0LL;
        }
      }
      v48 = v13;
      if ( *(_WORD *)v13 != 1794 )
        v48 = *(_QWORD *)(v13 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v48 + 104));
      v97 = 0;
    }
    NtfsFlushFcb((__int64)a1, (__int64)v9, 0);
    if ( *(_QWORD *)(v13 + 104) )
    {
      NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
      for ( n = 0; ; ++n )
      {
        v116 = n;
        if ( n >= 2 )
          break;
        v50 = a1[n + 5];
        if ( !v50 || v50 == v13 )
        {
          a1[n + 5] = v13;
          break;
        }
      }
      v97 = 1;
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 0);
    v98 = 1;
    Scb = NtfsCreateScb((__int64)a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v110, 1, 0LL, 0LL);
    v105 = Scb;
    if ( Scb )
    {
      Next = Scb[32].Next;
      if ( Next )
        *((_DWORD *)&Next[1].Next + 2) = *((_DWORD *)&Next[1].Next + 2);
    }
    v53 = (char *)NtfsCreateScb((__int64)a1, v13, *(_DWORD *)(a3 + 108), (const void **)&v110, 0, 0LL, 0LL);
    plsn2 = (CLFS_LSN *)v53;
    NtfsCleanupAttributeContext(v54, v126);
    memset(v126, 0, 0x58uLL);
    v96 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *((_QWORD *)v53 + 21),
            (_DWORD *)(*((_QWORD *)v53 + 21) + 8LL),
            *((_DWORD *)v53 + 60),
            (PCUNICODE_STRING)(v53 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v126)
      && (*((_DWORD *)v53 + 124) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2u,
        3231857,
        v55,
        (int *)(*((_QWORD *)v53 + 21) + 8LL),
        *((_QWORD *)v53 + 21),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900315071LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3231857LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *((_QWORD *)v53 + 21) + 8, *((_QWORD *)v53 + 21), 3231857LL);
    }
    TxfPrepareToMoveAttribute(a1, v13, (__int64)v9, v126, 0);
    TxfMoveAttrInternal((__int64)a1, v13, v56, (__int64)v9, v126, v95, &FileObject);
    if ( (*(_DWORD *)(v9[11].ullOffset + 4512) & 0x10) != 0 )
      NtfsFixupQuota((__int64)a1, (__int64)v9);
    v57 = *(unsigned int *)(*(_QWORD *)(v13 + 88) + 4512LL);
    if ( (v57 & 0x10) != 0 )
      NtfsFixupQuota((__int64)a1, v13);
    if ( !v105 )
      v105 = NtfsCreateScb((__int64)a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v110, 1, 0LL, 0LL);
    idxRecord = v9[20].offset.idxRecord;
    v117 = idxRecord;
    v104 = 1;
    if ( !v110.Length )
    {
      LOBYTE(v57) = *((_BYTE *)&v105[27].Next + 12);
      if ( (_BYTE)v57 )
        v59 = idxRecord | 0x800;
      else
        v59 = idxRecord & 0xFFFFF7FF;
      v9[20].offset.idxRecord = v59;
    }
    if ( *((__int16 *)&v105[27].Next + 6) >= 0 )
    {
      if ( (v9[20].offset.idxRecord & 0x200) != 0 )
      {
        NtfsCleanupAttributeContext(v57, v126);
        v96 = 0;
        if ( !NtfsIsSparseStreamRemaining((__int64)a1, (__int64)v9) )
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
      NtfsUpdateStandardInformation((__int64)a1, (__int64)v9);
      v9->offset.cidContainer &= ~0x10u;
    }
    if ( ClfsLsnLess(v9 + 28, &v107) )
    {
      v60 = ClfsLsnLess(v9 + 28, &v107);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        (__int64)v9,
        v61,
        v62,
        v93,
        0,
        (v9->offset.cidContainer & 0x100000) == 0,
        &v107,
        (_QWORD *)((unsigned __int64)&v107 & -(__int64)(v60 != 0)),
        0LL,
        0LL,
        0LL,
        0LL);
      v63 = ClfsLsnLess((const CLFS_LSN *)(v13 + 224), &v107);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        v13,
        v64,
        v65,
        v94,
        0,
        (*(_DWORD *)(v13 + 4) & 0x100000) == 0,
        &v107,
        (_QWORD *)((unsigned __int64)&v107 & -(__int64)(v63 != 0)),
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NtfsCheckpointCurrentTransaction((__int64)a1);
    ullOffset = v9[38].ullOffset;
    if ( !ullOffset )
      goto LABEL_249;
    v67 = TxfCreateTxfScb(v9[11].ullOffset, ullOffset, *(_DWORD *)(a3 + 108), &v110, 1, 1);
    v124 = v67;
    if ( !v67 )
    {
      v67 = (__int64)v105[32].Next;
      v124 = v67;
LABEL_239:
      if ( v67 )
      {
        for ( ii = *(_QWORD *)(v67 + 56); ii && (*(_DWORD *)(ii + 8) & 1) == 0; ii = *(_QWORD *)(ii + 32) )
        {
          if ( *(_QWORD *)(ii + 120) && *(char **)(ii + 112) == v53 )
          {
            TxfDetachBackupAttributeFromTxfVscb((_QWORD *)ii);
            v85 = *(_QWORD *)(ii + 40);
            while ( v85 )
            {
              _InterlockedOr((volatile signed __int32 *)(v85 + 8), 0x800u);
              v85 = *(_QWORD *)(v85 + 40);
              v53 = (char *)plsn2;
            }
          }
        }
      }
LABEL_249:
      v86 = v105;
      if ( v105 )
      {
        v11 = (__int64)v105[32].Next;
        if ( v11 )
        {
          *(_QWORD *)(v11 + 96) = *((_QWORD *)&v105[2].Next + 1);
          *((_QWORD *)&v86[32].Next[6].Next + 1) = v86[2].Next;
          v11 = (__int64)v86[32].Next;
          *(_DWORD *)(v11 + 24) = *(_DWORD *)(v11 + 24);
        }
      }
      v7 = v106;
      goto LABEL_271;
    }
    v68 = (CLFS_LSN *)NtfsCreateScb((__int64)a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v110, 1, v67, 0LL);
    v69 = v68;
    v118 = v68;
    if ( !v68 )
    {
LABEL_237:
      TxfDereferenceTxfScb((_QWORD *)v67, 0);
      _InterlockedAnd((volatile signed __int32 *)&v105[11].Next + 2, 0xEFF7FDD0);
      v82 = (__int64)v105;
      LODWORD(v105[31].Next) &= 0xFFFEFFBF;
      NtfsUpdateScbFromAttribute((__int64)a1, v82, 0LL, v83);
      v53 = (char *)plsn2;
      goto LABEL_239;
    }
    v70 = v105;
    if ( v68 == (CLFS_LSN *)v105 )
    {
LABEL_236:
      v105 = (PSLIST_ENTRY)v69;
      v69[30].offset.idxRecord = 128;
      v69[62].offset.idxRecord &= ~0x200000u;
      *(_DWORD *)(v67 + 24) &= 0xFFFFFFF9;
      goto LABEL_237;
    }
    v71 = (__int64 *)&v105[28];
    v105[28].Next = 0LL;
    *((_QWORD *)&v70[1].Next + 1) = 0LL;
    v72 = *((_DWORD *)&v70[11].Next + 2);
    if ( (v72 & 0x20000) == 0 || (__int64)v70[2].Next >= 0 )
      goto LABEL_220;
    v73 = *v71;
    if ( *v71 > 0 )
      v73 = 0LL;
    if ( v73 <= *((_QWORD *)&v70[2].Next + 1) )
    {
LABEL_220:
      v105[2].Next = 0LL;
      if ( (*(_DWORD *)(&v70[11].Next + 1) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232085LL);
      v78 = *((_DWORD *)&v70[11].Next + 2);
      if ( (v78 & 0x20000) == 0 )
        goto LABEL_235;
      v79 = *v71;
      if ( *v71 >= 0 )
      {
        if ( *((__int64 *)&v105[2].Next + 1) <= 0 || v105[17].Next[1].Next && v79 <= 0 )
          goto LABEL_235;
        if ( (v78 & 0x200) == 0 )
        {
LABEL_234:
          *v71 = 0LL;
LABEL_235:
          v81 = v105;
          *((_QWORD *)&v105[2].Next + 1) = 0LL;
          LODWORD(v81[15].Next) = 0;
          LODWORD(v81[31].Next) |= 0x40u;
          goto LABEL_236;
        }
        v80 = v79 == 0;
      }
      else
      {
        v80 = (*(_DWORD *)(&v70[11].Next + 1) & 0x200) == 0;
      }
      if ( !v80 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232085LL);
      goto LABEL_234;
    }
    if ( (v72 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232084LL);
    v74 = *((_DWORD *)&v70[11].Next + 2);
    if ( (v74 & 0x20000) != 0 )
    {
      v75 = *v71;
      if ( *v71 < v73 )
      {
        v76 = (*(_DWORD *)(&v70[11].Next + 1) & 0x200) == 0;
        goto LABEL_215;
      }
      if ( *((_QWORD *)&v70[2].Next + 1) > v73 )
      {
        if ( v105[17].Next[1].Next && v73 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v77 = (v73 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v77 < v75 )
          {
            if ( (v74 & 0x200) != 0 && v75 != v77 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232084LL);
            *v71 = v77;
          }
          goto LABEL_219;
        }
        if ( (v74 & 0x200) == 0 )
          goto LABEL_218;
        v76 = v75 == v73;
LABEL_215:
        if ( !v76 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232084LL);
LABEL_218:
        *v71 = v73;
      }
    }
LABEL_219:
    *((_QWORD *)&v70[2].Next + 1) = v73;
    v69 = v118;
    goto LABEL_220;
  }
LABEL_271:
  if ( v101 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v120.ullOffset + 16) + 2232LL));
  if ( v96 )
    NtfsCleanupAttributeContext(v11, v126);
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v92 = FileObject;
    if ( (*(_DWORD *)(*((_QWORD *)FileObject + 3) + 184LL) & 0x4000) == 0 )
    {
      *((_DWORD *)FileObject + 22) = 0;
      *((_QWORD *)v92 + 12) = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].offset.idxRecord & 0x1000) != 0 && !v103 )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21032, "Status", -1073741823);
}
