/*
 * XREFs of TxfRedoMoveAttr @ 0x1C01DDA04
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsConditionallyFixupQuota @ 0x1C0005768 (NtfsConditionallyFixupQuota.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00EF570 (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C0197498 (NtfsFlushFcb.c)
 *     TxfMoveAttrInternal @ 0x1C01C9EB0 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01CABF0 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01CB3F0 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01E0E28 (TxfRedoUndoMoveReparsePoint.c)
 */

void __fastcall TxfRedoMoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  const CLFS_LSN *v8; // r14
  __int64 v9; // rcx
  int v10; // ebx
  const CLFS_LSN *v11; // rsi
  __int64 v12; // r13
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  int v18; // r8d
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  WCHAR *v24; // rax
  __int64 v25; // r13
  int v26; // ebx
  __int64 v27; // rcx
  unsigned int i; // ecx
  const CLFS_LSN *v29; // rdx
  __int64 v30; // rcx
  unsigned int j; // ecx
  const CLFS_LSN *v32; // rdx
  int v33; // ecx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  char v39; // dl
  PSLIST_ENTRY Scb; // r15
  __int64 v41; // rcx
  __int64 v42; // r9
  _SLIST_ENTRY *Next; // rcx
  __int64 v44; // r8
  _QWORD *v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // eax
  char v49; // al
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rcx
  unsigned int k; // eax
  __int64 v54; // rcx
  unsigned int m; // eax
  int v56; // eax
  int v57; // esi
  unsigned __int64 v58; // rax
  __int64 v59; // rdx
  unsigned __int64 v60; // rax
  __int64 v61; // rdx
  int v62; // eax
  _FILE_OBJECT *v63; // rsi
  _QWORD *v64; // rbx
  __int64 v65; // rdx
  NTSTATUS v66; // eax
  __int64 v67; // rdx
  __int64 v68; // rdx
  unsigned __int64 v69; // rax
  __int64 v70; // rdx
  unsigned __int64 v71; // rax
  __int64 v72; // rdx
  int v73; // eax
  PFILE_OBJECT v74; // r9
  int v75; // [rsp+20h] [rbp-178h]
  int v76; // [rsp+20h] [rbp-178h]
  int v77; // [rsp+28h] [rbp-170h]
  char v78; // [rsp+70h] [rbp-128h]
  char v79; // [rsp+71h] [rbp-127h]
  NTSTATUS Statusa; // [rsp+78h] [rbp-120h]
  NTSTATUS Statusb; // [rsp+78h] [rbp-120h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-118h] BYREF
  PFILE_OBJECT v84; // [rsp+88h] [rbp-110h] BYREF
  unsigned int v85; // [rsp+90h] [rbp-108h]
  unsigned int v86; // [rsp+94h] [rbp-104h]
  unsigned int v87; // [rsp+98h] [rbp-100h]
  unsigned int v88; // [rsp+9Ch] [rbp-FCh]
  __int64 v89; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v90; // [rsp+A8h] [rbp-F0h]
  UNICODE_STRING v91; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v92; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD FileInformation[2]; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v94; // [rsp+D8h] [rbp-C0h] BYREF
  int v95[24]; // [rsp+E0h] [rbp-B8h] BYREF
  _QWORD v96[2]; // [rsp+140h] [rbp-58h] BYREF

  v90 = *(_QWORD *)(a2 + 208);
  FileInformation[1] = v90;
  v8 = 0LL;
  FileObject = 0LL;
  v89 = 0LL;
  v78 = 0;
  v79 = 0;
  v84 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (unsigned int)TxfOpenFileCheckId(a1, a2, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v92, &FileObject) == -1072103368 )
    goto LABEL_181;
  v96[0] = 0LL;
  v96[1] = 0LL;
  v96[0] = *(_QWORD *)(a3 + 80);
  v10 = TxfOpenFileCheckId(a1, a2, a3, (__int64)v96, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v94, &v89);
  v9 = (__int64)FileObject;
  if ( FileObject )
  {
    v11 = *(const CLFS_LSN **)(*((_QWORD *)FileObject + 3) + 168LL);
    v9 = (__int64)FileObject;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = v89;
  if ( v89 )
    v8 = *(const CLFS_LSN **)(*(_QWORD *)(v89 + 24) + 168LL);
  if ( v9 )
  {
    if ( !v89 )
    {
      if ( ClfsLsnLess(v11 + 27, a4) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19495, "Status", v10);
        if ( v10 == -1073741801
          || (v13 = (unsigned int)(v10 + 1073741697), (unsigned int)v13 <= 0x22)
          && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037845
               || v10 == -1073741202
               || v10 == -1073741435
               || v10 == -1073741496
               || (v15 = (unsigned int)(v10 + 1073741667), (unsigned int)v15 <= 0x23)
               && (v16 = 0x800000041LL, _bittest64(&v16, v15))
               || (unsigned int)(v10 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v10 + 1073741811))
               || v10 == -2147483626
               || v10 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v9 = 0LL;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v18 = 3230760;
LABEL_29:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741566, v18);
          goto LABEL_181;
        }
        goto LABEL_181;
      }
      v9 = (__int64)FileObject;
    }
    if ( v9 )
    {
LABEL_53:
      if ( v12 )
      {
        v91.MaximumLength = 2 * *(_WORD *)(a3 + 104);
        v91.Length = v91.MaximumLength;
        if ( v91.MaximumLength )
          v24 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
        else
          v24 = 0LL;
        v91.Buffer = v24;
        v25 = v90;
        NtfsAcquireSharedVcb(a1, *(_QWORD *)(v90 + 16), 0);
        v26 = 1;
        v78 = 1;
        if ( (*(_DWORD *)(*(_QWORD *)(v25 + 16) + 4LL) & 1) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3230820);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230820LL);
        }
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          v27 = 0LL;
          if ( !v11[13].ullOffset )
          {
            NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, (__int64)v11, 0);
            NtfsReleaseFcb(a1, (__int64)v11);
          }
          NtfsAcquirePagingResourceExclusive(v27, (__int64)v11, 1u);
          for ( i = 0; ; ++i )
          {
            v88 = i;
            if ( i >= 2 )
              break;
            v29 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
            if ( !v29 || v29 == v11 )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = v11;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          v30 = 0LL;
          if ( !v8[13].ullOffset )
          {
            NtfsAcquireExclusiveFcb(a1, (__int64)v8, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, (__int64)v8, 0);
            NtfsReleaseFcb(a1, (__int64)v8);
          }
          NtfsAcquirePagingResourceExclusive(v30, (__int64)v8, 1u);
          for ( j = 0; ; ++j )
          {
            v85 = j;
            if ( j >= 2 )
              break;
            v32 = *(const CLFS_LSN **)(a1 + 8LL * j + 40);
            if ( !v32 || v32 == v8 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v8;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v8, 0LL, 0);
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          if ( ClfsLsnLess(v11 + 27, a4) )
          {
            memset(v95, 0, 0x58uLL);
            v79 = 1;
            v39 = NtfsLookupInFileRecord(
                    a1,
                    (__int64)v8,
                    &v8[1],
                    *(_DWORD *)(a3 + 108),
                    &v91,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v95);
            if ( v39 )
            {
              if ( *(_BYTE *)(*(_QWORD *)v95 + 8LL) )
              {
                v39 &= -(*(_QWORD *)(*(_QWORD *)v95 + 40LL) != 0LL);
              }
              else if ( !*(_DWORD *)(*(_QWORD *)v95 + 16LL) )
              {
                v39 = 0;
              }
            }
            if ( v39 )
            {
              NtfsReleaseFcb(a1, (__int64)v11);
              NtfsReleasePagingResourcePriv(v52, (__int64)v11);
              if ( a1 )
              {
                for ( k = 0; ; ++k )
                {
                  v87 = k;
                  if ( k >= 2 )
                    break;
                  if ( *(const CLFS_LSN **)(a1 + 8LL * k + 40) == v11 )
                    *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                }
              }
              NtfsReleaseFcb(a1, (__int64)v8);
              if ( a1 )
              {
                for ( m = 0; ; ++m )
                {
                  v86 = m;
                  if ( m >= 2 )
                    break;
                  v54 = m;
                  if ( *(const CLFS_LSN **)(a1 + 8LL * m + 40) == v8 )
                    *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
                }
              }
              NtfsReleasePagingResourcePriv(v54, (__int64)v8);
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v25 + 16) + 2176LL));
              v78 = 0;
              v56 = TxfOpenFileCheckId(
                      a1,
                      a2,
                      a3,
                      a3 + 88,
                      (unsigned __int16 *)(a3 + 104),
                      2,
                      *(_BYTE *)(a3 + 74) & 8,
                      0LL,
                      &v92,
                      &FileObject);
              v57 = v56;
              Statusa = v56;
              if ( v56 < 0 )
              {
                DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19842, "Status", v56);
                if ( v57 == -1073741801
                  || (v58 = (unsigned int)(v57 + 1073741697), (unsigned int)v58 <= 0x22)
                  && (v59 = 0x408000001LL, _bittest64(&v59, v58)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v57 == -1072037845
                       || v57 == -1073741202
                       || v57 == -1073741435
                       || v57 == -1073741496
                       || (v60 = (unsigned int)(v57 + 1073741667), (unsigned int)v60 <= 0x23)
                       && (v61 = 0x800000041LL, _bittest64(&v61, v60))
                       || (unsigned int)(v57 + 1073741811) <= 0x15 && (v62 = 2097219, _bittest(&v62, v57 + 1073741811))
                       || v57 == -2147483626
                       || v57 == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, Statusa, 3231107);
                ExRaiseStatus(Statusa);
              }
              v63 = FileObject;
              v64 = (_QWORD *)*((_QWORD *)FileObject + 3);
              if ( v64[4] )
              {
                FileInformation[0] = 0LL;
                v65 = v64[64];
                if ( v65 )
                  *(_DWORD *)(v65 + 24) = *(_DWORD *)(v65 + 24);
                NtfsPurgeFileRecordCache(a1);
                *(_DWORD *)(a1 + 4) |= 0x200u;
                v66 = IoSetInformation(v63, FileEndOfFileInformation, 8u, FileInformation);
                Statusb = v66;
                *(_DWORD *)(a1 + 4) &= ~0x200u;
                v67 = v64[64];
                if ( v67 )
                {
                  *(_QWORD *)(v67 + 96) = v64[5];
                  *(_QWORD *)(v64[64] + 104LL) = v64[4];
                  v68 = v64[64];
                  v9 = *(unsigned int *)(v68 + 24);
                  *(_DWORD *)(v68 + 24) = v9;
                }
                if ( v66 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, v66, 3231158);
                  ExRaiseStatus(Statusb);
                }
              }
            }
            else
            {
              Scb = NtfsCreateScb(a1, (__int64)v11, *(_DWORD *)(a3 + 108), (const void **)&v91, 0, 0LL, 0LL);
              NtfsCleanupAttributeContext(v41, v95);
              memset(v95, 0, 0x58uLL);
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *((_QWORD *)&Scb[10].Next + 1),
                      (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
                      (int)Scb[15].Next,
                      (PCUNICODE_STRING)(&Scb[15].Next + 1),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v95)
                && ((__int64)Scb[31].Next & 4) == 0 )
              {
                NtfsAttachCorruption_BadFRS(
                  a1,
                  2u,
                  3230968,
                  v42,
                  (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
                  *((_QWORD *)&Scb[10].Next + 1));
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314CF8LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3230968);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741566,
                  *((_QWORD *)&Scb[10].Next + 1) + 8,
                  *((_QWORD *)&Scb[10].Next + 1),
                  3230968LL);
              }
              NtfsFlushFcb(a1, (__int64)v11, 0);
              Next = Scb[32].Next;
              if ( Next )
                *((_DWORD *)&Next[1].Next + 2) = *((_DWORD *)&Next[1].Next + 2);
              TxfPrepareToMoveAttribute(a1, (__int64)v11, (__int64)v8, v95, 0);
              TxfMoveAttrInternal(a1, (int)v11, v44, (__int64)v8, (__int64 *)v95, v77, &v84);
              NtfsConditionallyFixupQuota(a1, (__int64)v8);
              NtfsConditionallyFixupQuota(a1, (__int64)v11);
              v45 = (_QWORD *)((unsigned __int64)a4 & -(__int64)(ClfsLsnLess(v8 + 29, a4) != 0));
              if ( !a4 || (v48 = 1, (v8->offset.cidContainer & 0x100000) != 0) )
                v48 = 0;
              TxfUpdateTxfDataAttributeMembers(a1, (__int64)v8, v46, v47, v75, 0, v48, a4, v45, 0LL, 0LL, 0LL, 0LL);
              v49 = -ClfsLsnLess(v11 + 29, a4);
              if ( !a4 || (v11->offset.cidContainer & 0x100000) != 0 )
                v26 = 0;
              TxfUpdateTxfDataAttributeMembers(
                a1,
                (__int64)v11,
                v50,
                v51,
                v76,
                0,
                v26,
                a4,
                (_QWORD *)((unsigned __int64)a4 & -(__int64)(v49 != 0)),
                0LL,
                0LL,
                0LL,
                0LL);
              NtfsCheckpointCurrentTransaction(a1);
              v9 = (__int64)Scb[32].Next;
              if ( v9 )
              {
                *(_QWORD *)(v9 + 96) = *((_QWORD *)&Scb[2].Next + 1);
                *((_QWORD *)&Scb[32].Next[6].Next + 1) = Scb[2].Next;
                v9 = (__int64)Scb[32].Next;
                *(_DWORD *)(v9 + 24) = *(_DWORD *)(v9 + 24);
              }
            }
          }
        }
        else
        {
          if ( *(_DWORD *)(a3 + 108) != 192 )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "txftrans.c",
              19931,
              "Status",
              *(_DWORD *)(a3 + 108));
            v33 = *(_DWORD *)(a3 + 108);
            if ( v33 == -1073741801
              || (v34 = (unsigned int)(v33 + 1073741697), (unsigned int)v34 <= 0x22)
              && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v33 == -1072037845
                   || v33 == -1073741202
                   || v33 == -1073741435
                   || v33 == -1073741496
                   || (v36 = (unsigned int)(v33 + 1073741667), (unsigned int)v36 <= 0x23)
                   && (v37 = 0x800000041LL, _bittest64(&v37, v36))
                   || (unsigned int)(v33 + 1073741811) <= 0x15 && (v38 = 2097219, _bittest(&v38, v33 + 1073741811))
                   || v33 == -2147483626
                   || v33 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1072103376, 3231196);
            ExRaiseStatus(-1072103376);
          }
          if ( ClfsLsnLess(v11 + 27, a4) )
            TxfRedoUndoMoveReparsePoint(a1, a4->ullOffset);
        }
        goto LABEL_181;
      }
LABEL_163:
      if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19526, "Status", v10);
        if ( v10 == -1073741801
          || (v69 = (unsigned int)(v10 + 1073741697), (unsigned int)v69 <= 0x22)
          && (v70 = 0x408000001LL, _bittest64(&v70, v69)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037845
               || v10 == -1073741202
               || v10 == -1073741435
               || v10 == -1073741496
               || (v71 = (unsigned int)(v10 + 1073741667), (unsigned int)v71 <= 0x23)
               && (v72 = 0x800000041LL, _bittest64(&v72, v71))
               || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
               && (v73 = 2097219, _bittest(&v73, v9))
               || v10 == -2147483626
               || v10 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3230791);
      }
      goto LABEL_181;
    }
  }
  if ( !v12 )
  {
LABEL_52:
    if ( !v9 )
      goto LABEL_163;
    goto LABEL_53;
  }
  if ( !ClfsLsnLess(v8 + 27, a4) )
  {
    v9 = (__int64)FileObject;
    goto LABEL_52;
  }
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19509, "Status", v10);
  if ( v10 == -1073741801
    || (v19 = (unsigned int)(v10 + 1073741697), (unsigned int)v19 <= 0x22)
    && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v10 == -1072037845
         || v10 == -1073741202
         || v10 == -1073741435
         || v10 == -1073741496
         || (v21 = (unsigned int)(v10 + 1073741667), (unsigned int)v21 <= 0x23)
         && (v22 = 0x800000041LL, _bittest64(&v22, v21))
         || (unsigned int)(v10 + 1073741811) <= 0x15 && (v23 = 2097219, _bittest(&v23, v10 + 1073741811))
         || v10 == -2147483626
         || v10 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  v9 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v18 = 3230774;
    goto LABEL_29;
  }
LABEL_181:
  if ( v78 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v90 + 16) + 2176LL));
  if ( v79 )
    NtfsCleanupAttributeContext(v9, v95);
  if ( v84 )
  {
    if ( *((_QWORD *)v84 + 6) )
      CcUninitializeCacheMap(v84, 0LL, 0LL);
    v74 = v84;
    if ( (*(_DWORD *)(*((_QWORD *)v84 + 3) + 184LL) & 0x4000) == 0 )
    {
      *((_DWORD *)v84 + 22) = 0;
      *((_QWORD *)v74 + 12) = 0LL;
    }
    ObfDereferenceObject(v84);
  }
}
