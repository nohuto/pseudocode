/*
 * XREFs of TxfUndoMoveAttr @ 0x1C01FB314
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01E9F6C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsConditionallyFixupQuota @ 0x1C000EF4C (NtfsConditionallyFixupQuota.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C004623C (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfAlreadyWroteClr @ 0x1C004D954 (TxfAlreadyWroteClr.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00F016C (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C0190F54 (NtfsFlushFcb.c)
 *     TxfCreateTxfScb @ 0x1C01CA808 (TxfCreateTxfScb.c)
 *     TxfDereferenceTxfScb @ 0x1C01CC3DC (TxfDereferenceTxfScb.c)
 *     TxfMoveAttrInternal @ 0x1C01CE1B4 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01D0C0C (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01D1414 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01D5EB0 (TxfWriteMoveAttrLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01EA7E8 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01F0F94 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C01F3F24 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoMoveAttr(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  const CLFS_LSN *v7; // r13
  const CLFS_LSN *v9; // r14
  char v10; // r12
  __int64 v11; // rcx
  int v12; // edi
  const CLFS_LSN *v13; // rsi
  __int64 v14; // r13
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  WCHAR *v26; // rax
  CLFS_LSN v27; // rdi
  __int64 v28; // rcx
  unsigned int i; // ecx
  const CLFS_LSN *v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // r9
  CLFS_LSN *v33; // rdi
  char ShouldProcessRedoCancelBasedOnLsn; // al
  CLFS_LSN v35; // rax
  __int64 v36; // rcx
  unsigned int j; // ecx
  const CLFS_LSN *v38; // rdx
  unsigned int k; // ecx
  const CLFS_LSN *v40; // rdx
  __int64 v41; // rcx
  int v42; // ecx
  unsigned __int64 v43; // rax
  __int64 v44; // rdx
  int v45; // eax
  unsigned __int64 v46; // rax
  __int64 v47; // rdx
  char v48; // dl
  __int64 v49; // rcx
  unsigned int m; // eax
  __int64 v51; // rcx
  unsigned int n; // ecx
  const CLFS_LSN *v53; // rdx
  PSLIST_ENTRY Scb; // rax
  _SLIST_ENTRY *Next; // rcx
  char *v56; // rdi
  __int64 v57; // rcx
  __int64 v58; // r9
  __int64 v59; // r8
  CLFS_RECORD_INDEX idxRecord; // r13d
  unsigned int v61; // eax
  __int64 v62; // rcx
  CLFS_RECORD_INDEX v63; // eax
  bool ii; // zf
  __int64 v65; // rcx
  char v66; // al
  BOOLEAN v67; // al
  __int64 v68; // r8
  __int64 v69; // r9
  BOOLEAN v70; // al
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 ullOffset; // rdx
  _DWORD *v74; // r13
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
  signed __int64 v90; // r9
  __int64 jj; // rbx
  __int64 v92; // rax
  PSLIST_ENTRY v93; // rdi
  unsigned __int64 v94; // rax
  __int64 v95; // rdx
  int v96; // eax
  unsigned __int64 v97; // rax
  __int64 v98; // rdx
  PFILE_OBJECT v99; // rcx
  __int64 v100; // rax
  int v101; // [rsp+20h] [rbp-1C8h]
  int v102; // [rsp+20h] [rbp-1C8h]
  int v103; // [rsp+28h] [rbp-1C0h]
  size_t Size; // [rsp+38h] [rbp-1B0h]
  size_t v105; // [rsp+40h] [rbp-1A8h]
  size_t v106; // [rsp+40h] [rbp-1A8h]
  size_t v107; // [rsp+40h] [rbp-1A8h]
  size_t v108; // [rsp+40h] [rbp-1A8h]
  char v109; // [rsp+70h] [rbp-178h]
  char v110; // [rsp+71h] [rbp-177h] BYREF
  char v111; // [rsp+72h] [rbp-176h] BYREF
  char v112; // [rsp+73h] [rbp-175h]
  char v113; // [rsp+74h] [rbp-174h]
  char v114; // [rsp+75h] [rbp-173h]
  char v115; // [rsp+76h] [rbp-172h]
  char v116; // [rsp+77h] [rbp-171h]
  char v117; // [rsp+78h] [rbp-170h]
  PSLIST_ENTRY v118; // [rsp+80h] [rbp-168h]
  const CLFS_LSN *v119; // [rsp+88h] [rbp-160h]
  CLFS_LSN v120; // [rsp+90h] [rbp-158h] BYREF
  CLFS_LSN *plsn2; // [rsp+98h] [rbp-150h]
  __int64 v122; // [rsp+A0h] [rbp-148h] BYREF
  UNICODE_STRING v123; // [rsp+A8h] [rbp-140h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B8h] [rbp-130h] BYREF
  unsigned int v125; // [rsp+C0h] [rbp-128h]
  unsigned int v126; // [rsp+C4h] [rbp-124h]
  unsigned int v127; // [rsp+C8h] [rbp-120h]
  unsigned int v128; // [rsp+CCh] [rbp-11Ch]
  unsigned int v129; // [rsp+D0h] [rbp-118h]
  CLFS_RECORD_INDEX v130; // [rsp+D4h] [rbp-114h]
  CLFS_LSN *v131; // [rsp+D8h] [rbp-110h]
  __int64 v132; // [rsp+E0h] [rbp-108h] BYREF
  CLFS_LSN v133; // [rsp+E8h] [rbp-100h]
  const CLFS_LSN *v134; // [rsp+F0h] [rbp-F8h]
  int v135; // [rsp+F8h] [rbp-F0h]
  const CLFS_LSN *v136; // [rsp+100h] [rbp-E8h]
  _DWORD *v137; // [rsp+108h] [rbp-E0h]
  CLFS_LSN v138; // [rsp+110h] [rbp-D8h]
  __int64 v139[12]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v140; // [rsp+180h] [rbp-68h] BYREF
  __int64 v141; // [rsp+188h] [rbp-60h] BYREF
  _QWORD v142[2]; // [rsp+190h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = a2;
  v119 = a2;
  v131 = a5;
  v133 = a2[26];
  v138 = v133;
  v9 = 0LL;
  v134 = 0LL;
  v122 = 0LL;
  v132 = 0LL;
  v109 = 0;
  FileObject = 0LL;
  v114 = 0;
  v115 = 0;
  v110 = 0;
  v10 = 0;
  v112 = 0;
  v116 = 0;
  v117 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  v142[0] = 0LL;
  v142[1] = 0LL;
  v142[0] = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64)v142, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v140, &v122);
  v12 = TxfOpenFileCheckId(a1, (__int64)v7, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v141, &v132);
  v135 = v12;
  if ( v12 == -1072103368 )
    goto LABEL_272;
  v11 = v122;
  if ( v122 )
  {
    v13 = *(const CLFS_LSN **)(*(_QWORD *)(v122 + 24) + 168LL);
    v136 = v13;
    v11 = v122;
  }
  else
  {
    v13 = 0LL;
    v136 = 0LL;
  }
  v14 = v132;
  if ( v132 )
    v9 = *(const CLFS_LSN **)(*(_QWORD *)(v132 + 24) + 168LL);
  v134 = v9;
  if ( !v11 )
    goto LABEL_53;
  if ( !v132 )
  {
    if ( ClfsLsnLess(v13 + 27, plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20147, "Status", v12);
      if ( v12 == -1073741801
        || (v15 = (unsigned int)(v12 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037841
             || v12 == -1072037845
             || v12 == -1073741496
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v12 + 1073741811))
             || (v18 = (unsigned int)(v12 + 1073741667), (unsigned int)v18 <= 0x23)
             && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || v12 == -1073741202
             || v12 == -2147483626
             || v12 == -1073741435 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v11 = 0LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_30;
      v20 = 3231412LL;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v20);
LABEL_30:
      v7 = v119;
      goto LABEL_272;
    }
    v11 = v122;
  }
  if ( !v11 )
  {
LABEL_53:
    if ( v14 )
    {
      if ( ClfsLsnLess(v9 + 27, plsn2) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20161, "Status", v12);
        if ( v12 == -1073741801
          || (v21 = (unsigned int)(v12 + 1073741697), (unsigned int)v21 <= 0x22)
          && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037841
               || v12 == -1072037845
               || v12 == -1073741496
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v23 = 2097219, _bittest(&v23, v12 + 1073741811))
               || (v24 = (unsigned int)(v12 + 1073741667), (unsigned int)v24 <= 0x23)
               && (v25 = 0x800000041LL, _bittest64(&v25, v24))
               || v12 == -1073741202
               || v12 == -2147483626
               || v12 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v11 = 0LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_30;
        v20 = 3231426LL;
        goto LABEL_29;
      }
      v11 = v122;
    }
    if ( !v11 )
      goto LABEL_254;
  }
  if ( !v14 )
  {
LABEL_254:
    v7 = v119;
    if ( (v119[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20178, "Status", v12);
      if ( v12 == -1073741801
        || (v94 = (unsigned int)(v12 + 1073741697), (unsigned int)v94 <= 0x22)
        && (v95 = 0x408000001LL, _bittest64(&v95, v94)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037841
             || v12 == -1072037845
             || v12 == -1073741496
             || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
             && (v96 = 2097219, _bittest(&v96, v11))
             || (v97 = (unsigned int)(v12 + 1073741667), (unsigned int)v97 <= 0x23)
             && (v98 = 0x800000041LL, _bittest64(&v98, v97))
             || v12 == -1073741202
             || v12 == -2147483626
             || v12 == -1073741435 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3231443LL);
    }
    goto LABEL_272;
  }
  v123.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v123.Length = v123.MaximumLength;
  if ( v123.MaximumLength )
    v26 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v26 = 0LL;
  v123.Buffer = v26;
  v27 = v133;
  NtfsAcquireSharedVcb(a1, *(struct _ERESOURCE **)(v133.ullOffset + 16), 0);
  v114 = 1;
  v28 = *(unsigned int *)(*(_QWORD *)(v27.ullOffset + 16) + 4LL);
  if ( (v28 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3231475LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3231475LL);
  }
  if ( *(_DWORD *)(a3 + 108) == 128 )
  {
    if ( !v9[13].ullOffset )
    {
      NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, (__int64)v9, 0);
      NtfsReleaseFcb(a1, (__int64)v9);
    }
    NtfsAcquirePagingResourceExclusive(v28, (__int64)v9, 1u);
    for ( i = 0; ; ++i )
    {
      v125 = i;
      if ( i >= 2 )
        break;
      v30 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
      if ( !v30 || v30 == v9 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v9;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
  if ( (v119[2].offset.idxRecord & 0x1000) != 0 )
  {
    v116 = 1;
    v32 = *(_QWORD *)(v14 + 24);
    v7 = v119;
    TxfRebuildMoveAttrIsolationDuringRecovery(
      a1,
      (__int64)v119,
      *(_QWORD *)(v122 + 24),
      v32,
      (__int64)&v123,
      &v110,
      &v111);
    goto LABEL_272;
  }
  if ( a6 )
  {
    v7 = v119;
    if ( !TxfAlreadyWroteClr(a1, v119, 15, 1) )
    {
      memset(v139, 0, 0x58uLL);
      v109 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !v13[13].ullOffset )
        {
          NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, (__int64)v13, 0);
          NtfsReleaseFcb(a1, (__int64)v13);
        }
        NtfsAcquirePagingResourceExclusive(v36, (__int64)v13, 1u);
        for ( j = 0; ; ++j )
        {
          v126 = j;
          if ( j >= 2 )
            break;
          v38 = *(const CLFS_LSN **)(a1 + 8LL * j + 40);
          if ( !v38 || v38 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = v13;
            break;
          }
        }
        v110 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
      v115 = 1;
      v111 = 1;
      LODWORD(v105) = 0;
      v113 = NtfsLookupInFileRecord(
               a1,
               (__int64)v13,
               &v13[1],
               *(_DWORD *)(a3 + 108),
               &v123,
               0LL,
               0,
               0LL,
               v105,
               (__int64)v139);
      if ( !v113 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20379, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3231649LL);
        ExRaiseStatus(-1073741566);
      }
      TxfWriteMoveAttrLogRecord(a1, (__int64)v7, 0LL, 0LL, 0LL, a3);
    }
    v35 = v7[37];
    goto LABEL_96;
  }
  v33 = v131;
  if ( v131 )
  {
    ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn((__int64)v119, v31, v13 + 27, plsn2, v131);
  }
  else
  {
    v33 = plsn2;
    ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v13 + 27, plsn2);
  }
  v7 = v119;
  if ( ShouldProcessRedoCancelBasedOnLsn )
  {
    v35 = *v33;
LABEL_96:
    v120 = v35;
    v10 = 1;
    v112 = 1;
  }
  if ( !v10 )
    goto LABEL_272;
  if ( !v115 )
  {
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !v13[13].ullOffset )
      {
        NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, (__int64)v13, 0);
        NtfsReleaseFcb(a1, (__int64)v13);
      }
      NtfsAcquirePagingResourceExclusive(v11, (__int64)v13, 1u);
      for ( k = 0; ; ++k )
      {
        v127 = k;
        if ( k >= 2 )
          break;
        v40 = *(const CLFS_LSN **)(a1 + 8LL * k + 40);
        if ( !v40 || v40 == v13 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v13;
          break;
        }
      }
      v110 = 1;
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
    v111 = 1;
  }
  v41 = *(unsigned int *)(a3 + 108);
  if ( *(_DWORD *)(a3 + 108) != 128 )
  {
    if ( *(_DWORD *)(a3 + 108) != 192 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21015, "Status", v41);
      v42 = *(_DWORD *)(a3 + 108);
      if ( v42 == -1073741801
        || (v43 = (unsigned int)(v42 + 1073741697), (unsigned int)v43 <= 0x22)
        && (v44 = 0x408000001LL, _bittest64(&v44, v43)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v42 == -1072037841
             || v42 == -1072037845
             || v42 == -1073741496
             || (unsigned int)(v42 + 1073741811) <= 0x15 && (v45 = 2097219, _bittest(&v45, v42 + 1073741811))
             || (v46 = (unsigned int)(v42 + 1073741667), (unsigned int)v46 <= 0x23)
             && (v47 = 0x800000041LL, _bittest64(&v47, v46))
             || v42 == -1073741202
             || v42 == -2147483626
             || v42 == -1073741435 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 3232280LL);
      ExRaiseStatus(-1072103376);
    }
    if ( v109 )
    {
      NtfsCleanupAttributeContext(v41, v139);
      v109 = 0;
    }
    TxfRedoUndoMoveReparsePoint(a1, (__int64)v7, (__int64)v13, (__int64)v9, v120.ullOffset);
    goto LABEL_272;
  }
  if ( v109 )
    NtfsCleanupAttributeContext(v41, v139);
  memset(v139, 0, 0x58uLL);
  v109 = 1;
  LODWORD(v105) = 0;
  v48 = NtfsLookupInFileRecord(
          a1,
          (__int64)v13,
          &v13[1],
          *(_DWORD *)(a3 + 108),
          &v123,
          0LL,
          0,
          0LL,
          v105,
          (__int64)v139);
  v113 = v48;
  if ( v48 && !v123.Length )
  {
    if ( *(_BYTE *)(v139[0] + 8) )
    {
      LOBYTE(v11) = *(_QWORD *)(v139[0] + 40) != 0LL ? v48 : 0;
      v48 = v11;
      v113 = v11;
    }
    else if ( !*(_DWORD *)(v139[0] + 16) )
    {
      v48 = 0;
      v113 = 0;
    }
  }
  if ( v48 )
  {
    NtfsReleaseFcb(a1, (__int64)v13);
    v111 = 0;
    if ( v110 )
    {
      if ( a1 )
      {
        for ( m = 0; ; ++m )
        {
          v128 = m;
          if ( m >= 2 )
            break;
          v49 = m;
          if ( *(const CLFS_LSN **)(a1 + 8LL * m + 40) == v13 )
            *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
        }
      }
      NtfsReleasePagingResourcePriv(v49, (__int64)v13);
      v110 = 0;
    }
    NtfsFlushFcb(a1, (__int64)v9, 0);
    if ( v13[13].ullOffset )
    {
      NtfsAcquirePagingResourceExclusive(v51, (__int64)v13, 1u);
      for ( n = 0; ; ++n )
      {
        v129 = n;
        if ( n >= 2 )
          break;
        v53 = *(const CLFS_LSN **)(a1 + 8LL * n + 40);
        if ( !v53 || v53 == v13 )
        {
          *(_QWORD *)(a1 + 8LL * n + 40) = v13;
          break;
        }
      }
      v110 = 1;
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
    v111 = 1;
    Scb = NtfsCreateScb(a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v123, 1, 0LL, 0LL);
    v118 = Scb;
    if ( Scb )
    {
      Next = Scb[32].Next;
      if ( Next )
        *((_DWORD *)&Next[1].Next + 2) = *((_DWORD *)&Next[1].Next + 2);
    }
    v56 = (char *)NtfsCreateScb(a1, (__int64)v13, *(_DWORD *)(a3 + 108), (const void **)&v123, 0, 0LL, 0LL);
    plsn2 = (CLFS_LSN *)v56;
    NtfsCleanupAttributeContext(v57, v139);
    memset(v139, 0, 0x58uLL);
    v109 = 1;
    LODWORD(v106) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)v56 + 21),
            (_DWORD *)(*((_QWORD *)v56 + 21) + 8LL),
            *((_DWORD *)v56 + 60),
            (const UNICODE_STRING *)(v56 + 248),
            0LL,
            0,
            0LL,
            v106,
            (__int64)v139)
      && (*((_DWORD *)v56 + 124) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 3231885, v58, (_DWORD *)(*((_QWORD *)v56 + 21) + 8LL), *((_QWORD *)v56 + 21));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90031508DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3231885LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v56 + 21) + 8, *((_QWORD *)v56 + 21), 3231885LL);
    }
    TxfPrepareToMoveAttribute(a1, (__int64)v13, (__int64)v9, v139, 0);
    TxfMoveAttrInternal(a1, (int)v13, v59, (__int64)v9, v139, v103, &FileObject);
    NtfsConditionallyFixupQuota(a1, (__int64)v9);
    NtfsConditionallyFixupQuota(a1, (__int64)v13);
    if ( !v118 )
      v118 = NtfsCreateScb(a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v123, 1, 0LL, 0LL);
    idxRecord = v9[20].offset.idxRecord;
    v130 = idxRecord;
    v117 = 1;
    if ( !v123.Length )
    {
      if ( *((_BYTE *)&v118[27].Next + 12) )
        v61 = idxRecord | 0x800;
      else
        v61 = idxRecord & 0xFFFFF7FF;
      v9[20].offset.idxRecord = v61;
    }
    v62 = *((unsigned __int16 *)&v118[27].Next + 6);
    if ( (v62 & 0x8000u) == 0LL )
    {
      v63 = v9[20].offset.idxRecord;
      if ( (v63 & 0x200) != 0 )
      {
        v9[20].offset.idxRecord = v63 & 0xFFFFFDFF;
        NtfsCleanupAttributeContext(v62, v139);
        LODWORD(v107) = 0;
        for ( ii = NtfsLookupInFileRecord(a1, (__int64)v9, &v9[1], 0, 0LL, 0LL, 0, 0LL, v107, (__int64)v139) == 0;
              !ii;
              ii = v66 == 0 )
        {
          v65 = *(unsigned __int16 *)(v139[0] + 12);
          if ( (v65 & 0x8000u) != 0LL )
          {
            v9[20].offset.idxRecord |= 0x200u;
            break;
          }
          if ( v139[5] )
          {
            LODWORD(Size) = 0;
            v66 = NtfsLookupExternalAttribute(a1, (__int64)v9, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v139);
          }
          else
          {
            LODWORD(v108) = 0;
            v66 = NtfsLookupInFileRecord(a1, (__int64)v9, 0LL, 0, 0LL, 0LL, 0, 0LL, v108, (__int64)v139);
          }
        }
        NtfsCleanupAttributeContext(v65, v139);
        v109 = 0;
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
    if ( ClfsLsnLess(v9 + 27, &v120) )
    {
      v67 = ClfsLsnLess(v9 + 27, &v120);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (__int64)v9,
        v68,
        v69,
        v101,
        0,
        (v9->offset.cidContainer & 0x100000) == 0,
        &v120,
        (_QWORD *)((unsigned __int64)&v120 & -(__int64)(v67 != 0)),
        0LL,
        0LL,
        0LL,
        0LL);
      v70 = ClfsLsnLess(v13 + 27, &v120);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (__int64)v13,
        v71,
        v72,
        v102,
        0,
        (v13->offset.cidContainer & 0x100000) == 0,
        &v120,
        (_QWORD *)((unsigned __int64)&v120 & -(__int64)(v70 != 0)),
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    ullOffset = v9[37].ullOffset;
    if ( !ullOffset )
      goto LABEL_250;
    v74 = TxfCreateTxfScb(v9[11].ullOffset, ullOffset, *(_DWORD *)(a3 + 108), &v123, 1, 1);
    v137 = v74;
    if ( !v74 )
    {
      v74 = v118[32].Next;
      v137 = v74;
LABEL_240:
      if ( v74 )
      {
        for ( jj = *((_QWORD *)v74 + 7); jj && (*(_DWORD *)(jj + 8) & 1) == 0; jj = *(_QWORD *)(jj + 32) )
        {
          if ( *(_QWORD *)(jj + 120) && *(char **)(jj + 112) == v56 )
          {
            TxfDetachBackupAttributeFromTxfVscb((_QWORD *)jj);
            v92 = *(_QWORD *)(jj + 40);
            while ( v92 )
            {
              _InterlockedOr((volatile signed __int32 *)(v92 + 8), 0x800u);
              v92 = *(_QWORD *)(v92 + 40);
              v56 = (char *)plsn2;
            }
          }
        }
      }
LABEL_250:
      v93 = v118;
      if ( v118 )
      {
        v11 = (__int64)v118[32].Next;
        if ( v11 )
        {
          *(_QWORD *)(v11 + 96) = *((_QWORD *)&v118[2].Next + 1);
          *((_QWORD *)&v93[32].Next[6].Next + 1) = v93[2].Next;
          v11 = (__int64)v93[32].Next;
          *(_DWORD *)(v11 + 24) = *(_DWORD *)(v11 + 24);
        }
      }
      v7 = v119;
      goto LABEL_272;
    }
    v75 = (CLFS_LSN *)NtfsCreateScb(a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v123, 1, (__int64)v74, 0LL);
    v76 = v75;
    v131 = v75;
    if ( !v75 )
    {
LABEL_238:
      TxfDereferenceTxfScb((__int64)v74, 0);
      _InterlockedAnd((volatile signed __int32 *)&v118[11].Next + 2, 0xEFF7FDD0);
      v89 = (__int64)v118;
      LODWORD(v118[31].Next) &= 0xFFFEFFBF;
      NtfsUpdateScbFromAttribute(a1, v89, 0LL, v90);
      v56 = (char *)plsn2;
      goto LABEL_240;
    }
    v77 = v118;
    if ( v75 == (CLFS_LSN *)v118 )
    {
LABEL_237:
      v118 = (PSLIST_ENTRY)v76;
      v76[30].offset.idxRecord = 128;
      v76[62].offset.idxRecord &= ~0x200000u;
      v74[6] &= 0xFFFFFFF9;
      goto LABEL_238;
    }
    v78 = (__int64 *)&v118[28];
    v118[28].Next = 0LL;
    *((_QWORD *)&v77[1].Next + 1) = 0LL;
    v79 = *((_DWORD *)&v77[11].Next + 2);
    if ( (v79 & 0x20000) == 0 || (__int64)v77[2].Next >= 0 )
      goto LABEL_221;
    v80 = *v78;
    if ( *v78 > 0 )
      v80 = 0LL;
    if ( v80 <= *((_QWORD *)&v77[2].Next + 1) )
    {
LABEL_221:
      v118[2].Next = 0LL;
      if ( (*(_DWORD *)(&v77[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3232131LL);
      v85 = *((_DWORD *)&v77[11].Next + 2);
      if ( (v85 & 0x20000) == 0 )
        goto LABEL_236;
      v86 = *v78;
      if ( *v78 >= 0 )
      {
        if ( *((__int64 *)&v118[2].Next + 1) <= 0 || v118[17].Next[1].Next && v86 <= 0 )
          goto LABEL_236;
        if ( (v85 & 0x200) == 0 )
        {
LABEL_235:
          *v78 = 0LL;
LABEL_236:
          v88 = v118;
          *((_QWORD *)&v118[2].Next + 1) = 0LL;
          LODWORD(v88[15].Next) = 0;
          LODWORD(v88[31].Next) |= 0x40u;
          goto LABEL_237;
        }
        v87 = v86 == 0;
      }
      else
      {
        v87 = (*(_DWORD *)(&v77[11].Next + 1) & 0x200) == 0;
      }
      if ( !v87 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232131LL);
      goto LABEL_235;
    }
    if ( (v79 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3232130LL);
    v81 = *((_DWORD *)&v77[11].Next + 2);
    if ( (v81 & 0x20000) != 0 )
    {
      v82 = *v78;
      if ( *v78 < v80 )
      {
        v83 = (*(_DWORD *)(&v77[11].Next + 1) & 0x200) == 0;
        goto LABEL_216;
      }
      if ( *((_QWORD *)&v77[2].Next + 1) > v80 )
      {
        if ( v118[17].Next[1].Next && v80 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v84 = (v80 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v84 < v82 )
          {
            if ( (v81 & 0x200) != 0 && v82 != v84 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232130LL);
            *v78 = v84;
          }
          goto LABEL_220;
        }
        if ( (v81 & 0x200) == 0 )
          goto LABEL_219;
        v83 = v82 == v80;
LABEL_216:
        if ( !v83 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232130LL);
LABEL_219:
        *v78 = v80;
      }
    }
LABEL_220:
    *((_QWORD *)&v77[2].Next + 1) = v80;
    v76 = v131;
    goto LABEL_221;
  }
LABEL_272:
  if ( v114 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v133.ullOffset + 16) + 2184LL));
  if ( v109 )
    NtfsCleanupAttributeContext(v11, v139);
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v99 = FileObject;
    v100 = *((_QWORD *)FileObject + 3);
    if ( v100 && (*(_DWORD *)(v100 + 184) & 0x4000) == 0 )
    {
      *((_DWORD *)FileObject + 22) = 0;
      *((_QWORD *)v99 + 12) = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].offset.idxRecord & 0x1000) != 0 && !v116 )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21078, "Status", -1073741823);
}
