/*
 * XREFs of TxfUndoMoveAttr @ 0x1C01E7AA4
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01DA74C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsConditionallyFixupQuota @ 0x1C0005768 (NtfsConditionallyFixupQuota.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0044E38 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfAlreadyWroteClr @ 0x1C004B5B8 (TxfAlreadyWroteClr.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00EF570 (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfScb @ 0x1C01354B4 (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C0145C50 (TxfCreateTxfScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C0197498 (NtfsFlushFcb.c)
 *     TxfMoveAttrInternal @ 0x1C01C9EB0 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01CABF0 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01CB3F0 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01CC898 (TxfWriteMoveAttrLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01DAFE4 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01E0E28 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C01E3320 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoMoveAttr(_DWORD *a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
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
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // r8d
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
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
  unsigned __int64 v45; // rax
  __int64 v46; // rdx
  int v47; // eax
  char v48; // dl
  __int64 v49; // rcx
  unsigned int m; // eax
  __int64 v51; // rcx
  unsigned int n; // ecx
  const CLFS_LSN *v53; // rdx
  PSLIST_ENTRY Scb; // rax
  PSLIST_ENTRY v55; // rdi
  _SLIST_ENTRY *Next; // rax
  PSLIST_ENTRY v57; // r13
  __int64 v58; // rcx
  __int64 v59; // r9
  __int64 v60; // r8
  __int64 idxRecord; // rcx
  CLFS_RECORD_INDEX v62; // eax
  CLFS_RECORD_INDEX v63; // eax
  __int64 v64; // rcx
  char v65; // al
  BOOLEAN v66; // al
  __int64 v67; // r8
  __int64 v68; // r9
  BOOLEAN v69; // al
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 ullOffset; // rdx
  __int64 v73; // rax
  __int64 v74; // rsi
  PSLIST_ENTRY v75; // rax
  PSLIST_ENTRY v76; // r14
  int v77; // r9d
  __int64 ii; // rbx
  __int64 v79; // rax
  unsigned __int64 v80; // rax
  __int64 v81; // rdx
  unsigned __int64 v82; // rax
  __int64 v83; // rdx
  int v84; // eax
  PFILE_OBJECT v85; // r9
  int v86; // [rsp+20h] [rbp-1C8h]
  int v87; // [rsp+20h] [rbp-1C8h]
  int v88; // [rsp+28h] [rbp-1C0h]
  size_t Size; // [rsp+38h] [rbp-1B0h]
  char v90; // [rsp+70h] [rbp-178h]
  char v91; // [rsp+71h] [rbp-177h] BYREF
  char v92; // [rsp+72h] [rbp-176h] BYREF
  char v93; // [rsp+73h] [rbp-175h]
  char v94; // [rsp+74h] [rbp-174h]
  char v95; // [rsp+75h] [rbp-173h]
  char v96; // [rsp+76h] [rbp-172h]
  char v97; // [rsp+77h] [rbp-171h]
  char v98; // [rsp+78h] [rbp-170h]
  const CLFS_LSN *v99; // [rsp+80h] [rbp-168h]
  CLFS_LSN v100; // [rsp+88h] [rbp-160h] BYREF
  CLFS_LSN *plsn2; // [rsp+90h] [rbp-158h]
  __int64 v102; // [rsp+98h] [rbp-150h] BYREF
  PSLIST_ENTRY v103; // [rsp+A0h] [rbp-148h]
  UNICODE_STRING v104; // [rsp+A8h] [rbp-140h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B8h] [rbp-130h] BYREF
  CLFS_LSN *v106; // [rsp+C0h] [rbp-128h]
  unsigned int v107; // [rsp+C8h] [rbp-120h]
  unsigned int v108; // [rsp+CCh] [rbp-11Ch]
  int v109; // [rsp+D0h] [rbp-118h]
  unsigned int v110; // [rsp+D4h] [rbp-114h]
  unsigned int v111; // [rsp+D8h] [rbp-110h]
  unsigned int v112; // [rsp+DCh] [rbp-10Ch]
  __int64 v113; // [rsp+E0h] [rbp-108h] BYREF
  CLFS_LSN v114; // [rsp+E8h] [rbp-100h]
  const CLFS_LSN *v115; // [rsp+F0h] [rbp-F8h]
  int v116; // [rsp+F8h] [rbp-F0h]
  CLFS_LSN v117; // [rsp+100h] [rbp-E8h]
  __int64 v118; // [rsp+108h] [rbp-E0h]
  const CLFS_LSN *v119; // [rsp+110h] [rbp-D8h]
  __int64 v120[12]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v121; // [rsp+180h] [rbp-68h] BYREF
  __int64 v122; // [rsp+188h] [rbp-60h] BYREF
  _QWORD v123[2]; // [rsp+190h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = a2;
  v99 = a2;
  v106 = a5;
  v114 = a2[26];
  v117 = v114;
  v9 = 0LL;
  v115 = 0LL;
  v102 = 0LL;
  v113 = 0LL;
  v90 = 0;
  FileObject = 0LL;
  v95 = 0;
  v97 = 0;
  v91 = 0;
  v10 = 0;
  v94 = 0;
  v98 = 0;
  v96 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  v123[0] = 0LL;
  v123[1] = 0LL;
  v123[0] = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId((__int64)a1, (__int64)a2, a3, (__int64)v123, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v122, &v102);
  v12 = TxfOpenFileCheckId((__int64)a1, (__int64)v7, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v121, &v113);
  v116 = v12;
  if ( v12 == -1072103368 )
    goto LABEL_234;
  v11 = v102;
  if ( v102 )
  {
    v13 = *(const CLFS_LSN **)(*(_QWORD *)(v102 + 24) + 168LL);
    v119 = v13;
    v11 = v102;
  }
  else
  {
    v13 = 0LL;
    v119 = 0LL;
  }
  v14 = v113;
  if ( v113 )
    v9 = *(const CLFS_LSN **)(*(_QWORD *)(v113 + 24) + 168LL);
  v115 = v9;
  if ( !v11 )
    goto LABEL_53;
  if ( !v113 )
  {
    if ( ClfsLsnLess(v13 + 27, plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20135, "Status", v12);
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
      v20 = 3231400;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741566, v20);
LABEL_30:
      v7 = v99;
      goto LABEL_234;
    }
    v11 = v102;
  }
  if ( !v11 )
  {
LABEL_53:
    if ( v14 )
    {
      if ( ClfsLsnLess(v9 + 27, plsn2) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20149, "Status", v12);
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
        v20 = 3231414;
        goto LABEL_29;
      }
      v11 = v102;
    }
    if ( !v11 )
      goto LABEL_216;
  }
  if ( !v14 )
  {
LABEL_216:
    v7 = v99;
    if ( (v99[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20166, "Status", v12);
      if ( v12 == -1073741801
        || (v80 = (unsigned int)(v12 + 1073741697), (unsigned int)v80 <= 0x22)
        && (v81 = 0x408000001LL, _bittest64(&v81, v80)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v82 = (unsigned int)(v12 + 1073741667), (unsigned int)v82 <= 0x23)
             && (v83 = 0x800000041LL, _bittest64(&v83, v82))
             || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
             && (v84 = 2097219, _bittest(&v84, v11))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3231431);
    }
    goto LABEL_234;
  }
  v104.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v104.Length = v104.MaximumLength;
  if ( v104.MaximumLength )
    v26 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v26 = 0LL;
  v104.Buffer = v26;
  v27 = v114;
  NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(v114.ullOffset + 16), 0);
  v95 = 1;
  v28 = *(unsigned int *)(*(_QWORD *)(v27.ullOffset + 16) + 4LL);
  if ( (v28 & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741202, 3231463);
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3231463LL);
  }
  if ( *(_DWORD *)(a3 + 108) == 128 )
  {
    if ( !v9[13].ullOffset )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v9, 0LL, 0);
      NtfsAddPagingIoToFcb((__int64)a1, (__int64)v9, 0);
      NtfsReleaseFcb((__int64)a1, (__int64)v9);
    }
    NtfsAcquirePagingResourceExclusive(v28, (__int64)v9, 1u);
    for ( i = 0; ; ++i )
    {
      v111 = i;
      if ( i >= 2 )
        break;
      v30 = *(const CLFS_LSN **)&a1[2 * i + 10];
      if ( !v30 || v30 == v9 )
      {
        *(_QWORD *)&a1[2 * i + 10] = v9;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v9, 0LL, 0);
  if ( (v99[2].offset.idxRecord & 0x1000) != 0 )
  {
    v98 = 1;
    v32 = *(_QWORD *)(v14 + 24);
    v7 = v99;
    TxfRebuildMoveAttrIsolationDuringRecovery(
      (__int64)a1,
      (__int64)v99,
      *(_QWORD *)(v102 + 24),
      v32,
      (__int64)&v104,
      &v91,
      &v92);
    goto LABEL_234;
  }
  if ( a6 )
  {
    v7 = v99;
    if ( !TxfAlreadyWroteClr((__int64)a1, v99, 15, 1) )
    {
      memset(v120, 0, 0x58uLL);
      v90 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !v13[13].ullOffset )
        {
          NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
          NtfsAddPagingIoToFcb((__int64)a1, (__int64)v13, 0);
          NtfsReleaseFcb((__int64)a1, (__int64)v13);
        }
        NtfsAcquirePagingResourceExclusive(v36, (__int64)v13, 1u);
        for ( j = 0; ; ++j )
        {
          v112 = j;
          if ( j >= 2 )
            break;
          v38 = *(const CLFS_LSN **)&a1[2 * j + 10];
          if ( !v38 || v38 == v13 )
          {
            *(_QWORD *)&a1[2 * j + 10] = v13;
            break;
          }
        }
        v91 = 1;
      }
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
      v97 = 1;
      v92 = 1;
      v93 = NtfsLookupInFileRecord(
              (__int64)a1,
              (__int64)v13,
              &v13[1],
              *(_DWORD *)(a3 + 108),
              &v104,
              0LL,
              0,
              0LL,
              0,
              (__int64)v120);
      if ( !v93 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20367, "Status", -1073741566);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 3231637);
        ExRaiseStatus(-1073741566);
      }
      TxfWriteMoveAttrLogRecord((__int64)a1, (__int64)v7, 0LL, 0LL, 0LL, a3);
    }
    v35 = v7[37];
    goto LABEL_96;
  }
  v33 = v106;
  if ( v106 )
  {
    ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn((__int64)v99, v31, v13 + 27, plsn2, v106);
  }
  else
  {
    v33 = plsn2;
    ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v13 + 27, plsn2);
  }
  v7 = v99;
  if ( ShouldProcessRedoCancelBasedOnLsn )
  {
    v35 = *v33;
LABEL_96:
    v100 = v35;
    v10 = 1;
    v94 = 1;
  }
  if ( v10 )
  {
    if ( !v97 )
    {
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !v13[13].ullOffset )
        {
          NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
          NtfsAddPagingIoToFcb((__int64)a1, (__int64)v13, 0);
          NtfsReleaseFcb((__int64)a1, (__int64)v13);
        }
        NtfsAcquirePagingResourceExclusive(v11, (__int64)v13, 1u);
        for ( k = 0; ; ++k )
        {
          v108 = k;
          if ( k >= 2 )
            break;
          v40 = *(const CLFS_LSN **)&a1[2 * k + 10];
          if ( !v40 || v40 == v13 )
          {
            *(_QWORD *)&a1[2 * k + 10] = v13;
            break;
          }
        }
        v91 = 1;
      }
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
      v92 = 1;
    }
    v41 = *(unsigned int *)(a3 + 108);
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( v90 )
        NtfsCleanupAttributeContext(v41, v120);
      memset(v120, 0, 0x58uLL);
      v90 = 1;
      v48 = NtfsLookupInFileRecord(
              (__int64)a1,
              (__int64)v13,
              &v13[1],
              *(_DWORD *)(a3 + 108),
              &v104,
              0LL,
              0,
              0LL,
              0,
              (__int64)v120);
      v93 = v48;
      if ( v48 && !v104.Length )
      {
        if ( *(_BYTE *)(v120[0] + 8) )
        {
          LOBYTE(v11) = *(_QWORD *)(v120[0] + 40) != 0LL ? v48 : 0;
          v48 = v11;
          v93 = v11;
        }
        else if ( !*(_DWORD *)(v120[0] + 16) )
        {
          v48 = 0;
          v93 = 0;
        }
      }
      if ( v48 )
      {
        NtfsReleaseFcb((__int64)a1, (__int64)v13);
        v92 = 0;
        if ( v91 )
        {
          if ( a1 )
          {
            for ( m = 0; ; ++m )
            {
              v107 = m;
              if ( m >= 2 )
                break;
              v49 = m;
              if ( *(const CLFS_LSN **)&a1[2 * m + 10] == v13 )
                *(_QWORD *)&a1[2 * m + 10] = 0LL;
            }
          }
          NtfsReleasePagingResourcePriv(v49, (__int64)v13);
          v91 = 0;
        }
        NtfsFlushFcb((__int64)a1, (__int64)v9, 0);
        if ( v13[13].ullOffset )
        {
          NtfsAcquirePagingResourceExclusive(v51, (__int64)v13, 1u);
          for ( n = 0; ; ++n )
          {
            v110 = n;
            if ( n >= 2 )
              break;
            v53 = *(const CLFS_LSN **)&a1[2 * n + 10];
            if ( !v53 || v53 == v13 )
            {
              *(_QWORD *)&a1[2 * n + 10] = v13;
              break;
            }
          }
          v91 = 1;
        }
        NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
        v92 = 1;
        Scb = NtfsCreateScb((__int64)a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v104, 1, 0LL, 0LL);
        v55 = Scb;
        v103 = Scb;
        if ( Scb )
        {
          Next = Scb[32].Next;
          if ( Next )
            *((_DWORD *)&Next[1].Next + 2) = *((_DWORD *)&Next[1].Next + 2);
        }
        v57 = NtfsCreateScb((__int64)a1, (__int64)v13, *(_DWORD *)(a3 + 108), (const void **)&v104, 0, 0LL, 0LL);
        v106 = (CLFS_LSN *)v57;
        NtfsCleanupAttributeContext(v58, v120);
        memset(v120, 0, 0x58uLL);
        v90 = 1;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *((_QWORD *)&v57[10].Next + 1),
                (_DWORD *)(*((_QWORD *)&v57[10].Next + 1) + 8LL),
                (int)v57[15].Next,
                (PCUNICODE_STRING)(&v57[15].Next + 1),
                0LL,
                0,
                0LL,
                0,
                (__int64)v120)
          && ((__int64)v57[31].Next & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(
            (__int64)a1,
            2u,
            3231873,
            v59,
            (_DWORD *)(*((_QWORD *)&v57[10].Next + 1) + 8LL),
            *((_QWORD *)&v57[10].Next + 1));
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900315081LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 3231873);
          NtfsRaiseStatusInternal(
            (__int64)a1,
            -1073741566,
            *((_QWORD *)&v57[10].Next + 1) + 8,
            *((_QWORD *)&v57[10].Next + 1),
            3231873LL);
        }
        TxfPrepareToMoveAttribute((__int64)a1, (__int64)v13, (__int64)v9, v120, 0);
        TxfMoveAttrInternal((__int64)a1, (int)v13, v60, (__int64)v9, v120, v88, &FileObject);
        NtfsConditionallyFixupQuota((int)a1, (__int64)v9);
        NtfsConditionallyFixupQuota((int)a1, (__int64)v13);
        if ( !v55 )
        {
          v55 = NtfsCreateScb((__int64)a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v104, 1, 0LL, 0LL);
          v103 = v55;
        }
        idxRecord = v9[20].offset.idxRecord;
        LODWORD(plsn2) = idxRecord;
        v109 = idxRecord;
        v96 = 1;
        if ( !v104.Length )
        {
          if ( *((_BYTE *)&v55[27].Next + 12) )
            v62 = idxRecord | 0x800;
          else
            v62 = idxRecord & 0xFFFFF7FF;
          v9[20].offset.idxRecord = v62;
        }
        if ( *((__int16 *)&v55[27].Next + 6) >= 0 )
        {
          v63 = v9[20].offset.idxRecord;
          if ( (v63 & 0x200) != 0 )
          {
            v9[20].offset.idxRecord = v63 & 0xFFFFFDFF;
            NtfsCleanupAttributeContext(idxRecord, v120);
            if ( NtfsLookupInFileRecord((__int64)a1, (__int64)v9, &v9[1], 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v120) )
            {
              while ( 1 )
              {
                v64 = *(unsigned __int16 *)(v120[0] + 12);
                if ( (v64 & 0x8000u) != 0LL )
                  break;
                if ( v120[5] )
                {
                  LODWORD(Size) = 0;
                  v65 = NtfsLookupExternalAttribute((__int64)a1, (__int64)v9, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v120);
                }
                else
                {
                  v65 = NtfsLookupInFileRecord((__int64)a1, (__int64)v9, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v120);
                }
                if ( !v65 )
                  goto LABEL_185;
              }
              v9[20].offset.idxRecord |= 0x200u;
            }
LABEL_185:
            NtfsCleanupAttributeContext(v64, v120);
            v90 = 0;
            LODWORD(idxRecord) = (_DWORD)plsn2;
          }
        }
        else
        {
          v9[20].offset.idxRecord |= 0x200u;
        }
        if ( v9[20].offset.idxRecord != (_DWORD)idxRecord )
        {
          v9[21].offset.idxRecord |= 4u;
          NtfsUpdateStandardInformation((__int64)a1, (__int64)v9);
          v9->offset.cidContainer &= ~0x10u;
        }
        if ( ClfsLsnLess(v9 + 27, &v100) )
        {
          v66 = ClfsLsnLess(v9 + 27, &v100);
          TxfUpdateTxfDataAttributeMembers(
            (__int64)a1,
            (__int64)v9,
            v67,
            v68,
            v86,
            0,
            (v9->offset.cidContainer & 0x100000) == 0,
            &v100,
            (_QWORD *)((unsigned __int64)&v100 & -(__int64)(v66 != 0)),
            0LL,
            0LL,
            0LL,
            0LL);
          v69 = ClfsLsnLess(v13 + 27, &v100);
          TxfUpdateTxfDataAttributeMembers(
            (__int64)a1,
            (__int64)v13,
            v70,
            v71,
            v87,
            0,
            (v13->offset.cidContainer & 0x100000) == 0,
            &v100,
            (_QWORD *)((unsigned __int64)&v100 & -(__int64)(v69 != 0)),
            0LL,
            0LL,
            0LL,
            0LL);
        }
        NtfsCheckpointCurrentTransaction((__int64)a1);
        ullOffset = v9[37].ullOffset;
        if ( ullOffset )
        {
          v73 = TxfCreateTxfScb(v9[11].ullOffset, ullOffset, *(_DWORD *)(a3 + 108), &v104, 1, 1);
          v74 = v73;
          v118 = v73;
          if ( v73 )
          {
            v75 = NtfsCreateScb((__int64)a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v104, 1, v73, 0LL);
            v76 = v75;
            if ( v75 )
            {
              if ( v75 != v55 )
              {
                v55[28].Next = 0LL;
                *((_QWORD *)&v55[1].Next + 1) = 0LL;
                v55[2].Next = 0LL;
                if ( (*(_DWORD *)(&v55[11].Next + 1) & 0x200) != 0 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, -4, 3232119);
                  v55 = v103;
                }
                *((_QWORD *)&v55[2].Next + 1) = 0LL;
                LODWORD(v55[15].Next) = 0;
                LODWORD(v55[31].Next) |= 0x40u;
              }
              v55 = v76;
              v103 = v76;
              LODWORD(v76[15].Next) = 128;
              LODWORD(v76[31].Next) &= ~0x200000u;
              *(_DWORD *)(v74 + 24) &= 0xFFFFFFF9;
            }
            TxfDereferenceTxfScb(v74, 0);
            _InterlockedAnd((volatile signed __int32 *)&v55[11].Next + 2, 0xEFF7FDD0);
            v55 = v103;
            LODWORD(v103[31].Next) &= 0xFFFEFFBF;
            NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v55, 0LL, v77);
            v57 = (PSLIST_ENTRY)v106;
          }
          else
          {
            v74 = (__int64)v55[32].Next;
            v118 = v74;
          }
          if ( v74 )
          {
            for ( ii = *(_QWORD *)(v74 + 56); ii && (*(_DWORD *)(ii + 8) & 1) == 0; ii = *(_QWORD *)(ii + 32) )
            {
              if ( *(_QWORD *)(ii + 120) && *(PSLIST_ENTRY *)(ii + 112) == v57 )
              {
                TxfDetachBackupAttributeFromTxfVscb((_QWORD *)ii);
                v79 = *(_QWORD *)(ii + 40);
                while ( v79 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v79 + 8), 0x800u);
                  v79 = *(_QWORD *)(v79 + 40);
                  v55 = v103;
                  v57 = (PSLIST_ENTRY)v106;
                }
              }
            }
          }
        }
        if ( v55 )
        {
          v11 = (__int64)v55[32].Next;
          if ( v11 )
          {
            *(_QWORD *)(v11 + 96) = *((_QWORD *)&v55[2].Next + 1);
            *((_QWORD *)&v55[32].Next[6].Next + 1) = v55[2].Next;
            v11 = (__int64)v55[32].Next;
            *(_DWORD *)(v11 + 24) = *(_DWORD *)(v11 + 24);
          }
        }
        v7 = v99;
      }
    }
    else
    {
      if ( *(_DWORD *)(a3 + 108) != 192 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21003, "Status", v41);
        v42 = *(_DWORD *)(a3 + 108);
        if ( v42 == -1073741801
          || (v43 = (unsigned int)(v42 + 1073741697), (unsigned int)v43 <= 0x22)
          && (v44 = 0x408000001LL, _bittest64(&v44, v43)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v42 == -1072037845
               || v42 == -1073741202
               || v42 == -1073741435
               || v42 == -1073741496
               || (v45 = (unsigned int)(v42 + 1073741667), (unsigned int)v45 <= 0x23)
               && (v46 = 0x800000041LL, _bittest64(&v46, v45))
               || (unsigned int)(v42 + 1073741811) <= 0x15 && (v47 = 2097219, _bittest(&v47, v42 + 1073741811))
               || v42 == -2147483626
               || v42 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103376, 3232268);
        ExRaiseStatus(-1072103376);
      }
      if ( v90 )
      {
        NtfsCleanupAttributeContext(v41, v120);
        v90 = 0;
      }
      TxfRedoUndoMoveReparsePoint(a1, (__int64)v7, (__int64)v13, (__int64)v9, v100.ullOffset);
    }
  }
LABEL_234:
  if ( v95 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v114.ullOffset + 16) + 2176LL));
  if ( v90 )
    NtfsCleanupAttributeContext(v11, v120);
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v85 = FileObject;
    if ( (*(_DWORD *)(*((_QWORD *)FileObject + 3) + 184LL) & 0x4000) == 0 )
    {
      *((_DWORD *)FileObject + 22) = 0;
      *((_QWORD *)v85 + 12) = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].offset.idxRecord & 0x1000) != 0 && !v98 )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21066, "Status", -1073741823);
}
