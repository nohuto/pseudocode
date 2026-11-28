/*
 * XREFs of TxfRedoMoveAttr @ 0x1C01FDC64
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddPagingIoToFcb @ 0x1C011036C (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C01AFCE8 (NtfsFlushFcb.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C01E7168 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01E8A58 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0201830 (TxfRedoUndoMoveReparsePoint.c)
 */

void __fastcall TxfRedoMoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // r14
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // r13
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  WCHAR *v24; // rax
  __int64 v25; // r13
  int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 i; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 j; // rcx
  __int64 v34; // rdx
  int v35; // ecx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // eax
  char v41; // dl
  __int64 v42; // r8
  PSLIST_ENTRY Scb; // r15
  __int64 v44; // rcx
  __int64 v45; // r9
  _SLIST_ENTRY *Next; // rcx
  __int64 v47; // r8
  _QWORD *v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // eax
  char v52; // al
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 k; // rax
  __int64 m; // rax
  int v59; // eax
  int v60; // esi
  unsigned __int64 v61; // rax
  __int64 v62; // rdx
  unsigned __int64 v63; // rax
  __int64 v64; // rdx
  int v65; // eax
  _FILE_OBJECT *v66; // rsi
  _QWORD *v67; // rbx
  __int64 v68; // rdx
  NTSTATUS v69; // eax
  __int64 v70; // rdx
  __int64 v71; // rdx
  unsigned __int64 v72; // rax
  __int64 v73; // rdx
  unsigned __int64 v74; // rax
  __int64 v75; // rdx
  int v76; // eax
  PFILE_OBJECT v77; // r9
  int v78; // [rsp+20h] [rbp-178h]
  int v79; // [rsp+20h] [rbp-178h]
  int v80; // [rsp+28h] [rbp-170h]
  size_t v81; // [rsp+40h] [rbp-158h]
  size_t v82; // [rsp+40h] [rbp-158h]
  char v83; // [rsp+70h] [rbp-128h]
  char v84; // [rsp+71h] [rbp-127h]
  unsigned __int32 Statusa; // [rsp+78h] [rbp-120h]
  NTSTATUS Statusb; // [rsp+78h] [rbp-120h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-118h] BYREF
  PFILE_OBJECT v89; // [rsp+88h] [rbp-110h] BYREF
  int v90; // [rsp+90h] [rbp-108h]
  int v91; // [rsp+94h] [rbp-104h]
  int v92; // [rsp+98h] [rbp-100h]
  int v93; // [rsp+9Ch] [rbp-FCh]
  __int64 v94; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v95; // [rsp+A8h] [rbp-F0h]
  UNICODE_STRING v96; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v97; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD FileInformation[2]; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v99; // [rsp+D8h] [rbp-C0h] BYREF
  int v100[24]; // [rsp+E0h] [rbp-B8h] BYREF
  _QWORD v101[2]; // [rsp+140h] [rbp-58h] BYREF

  v95 = *(_QWORD *)(a2 + 208);
  FileInformation[1] = v95;
  v8 = 0LL;
  FileObject = 0LL;
  v94 = 0LL;
  v83 = 0;
  v84 = 0;
  v89 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (unsigned int)TxfOpenFileCheckId(a1, a2, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v97, &FileObject) == -1072103368 )
    goto LABEL_189;
  v101[0] = 0LL;
  v101[1] = 0LL;
  v101[0] = *(_QWORD *)(a3 + 80);
  v10 = TxfOpenFileCheckId(a1, a2, a3, (__int64)v101, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v99, &v94);
  v9 = (__int64)FileObject;
  if ( FileObject )
  {
    v11 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 168LL);
    v9 = (__int64)FileObject;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = v94;
  if ( v94 )
    v8 = *(_QWORD *)(*(_QWORD *)(v94 + 24) + 168LL);
  if ( v9 )
  {
    if ( !v94 )
    {
      if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 224), a4) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19477, "Status", v10);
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
               || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
               && (v17 = 2097219, _bittest(&v17, v9))
               || v10 == -2147483626
               || v10 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          v18 = 3230742LL;
LABEL_29:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v18);
          goto LABEL_189;
        }
        goto LABEL_189;
      }
      v9 = (__int64)FileObject;
    }
    if ( v9 )
    {
LABEL_53:
      if ( v12 )
      {
        v96.MaximumLength = 2 * *(_WORD *)(a3 + 104);
        v96.Length = v96.MaximumLength;
        if ( v96.MaximumLength )
          v24 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
        else
          v24 = 0LL;
        v96.Buffer = v24;
        v25 = v95;
        NtfsAcquireSharedVcb(a1, *(_QWORD *)(v95 + 16), 0);
        v26 = 1;
        v83 = 1;
        v27 = *(unsigned int *)(*(_QWORD *)(v25 + 16) + 4LL);
        if ( (v27 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3230802LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230802LL);
        }
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          if ( !*(_QWORD *)(v11 + 104) )
          {
            NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, v11, 0);
            NtfsReleaseFcb(a1, v11, v28);
          }
          NtfsAcquirePagingResourceExclusive(v27, v11, 1u);
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v90 = i;
            if ( (unsigned int)i >= 2 )
              break;
            v30 = *(_QWORD *)(a1 + 8 * i + 40);
            if ( !v30 || v30 == v11 )
            {
              *(_QWORD *)(a1 + 8 * i + 40) = v11;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          if ( !*(_QWORD *)(v8 + 104) )
          {
            NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, v8, 0);
            NtfsReleaseFcb(a1, v8, v32);
          }
          NtfsAcquirePagingResourceExclusive(v31, v8, 1u);
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v91 = j;
            if ( (unsigned int)j >= 2 )
              break;
            v34 = *(_QWORD *)(a1 + 8 * j + 40);
            if ( !v34 || v34 == v8 )
            {
              *(_QWORD *)(a1 + 8 * j + 40) = v8;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 224), a4) )
          {
            memset(v100, 0, 0x58uLL);
            v84 = 1;
            LODWORD(v81) = 0;
            v41 = NtfsLookupInFileRecord(
                    a1,
                    v8,
                    (_DWORD *)(v8 + 8),
                    *(_DWORD *)(a3 + 108),
                    &v96,
                    0LL,
                    0,
                    0LL,
                    v81,
                    (__int64)v100);
            if ( v41 )
            {
              if ( *(_BYTE *)(*(_QWORD *)v100 + 8LL) )
              {
                v41 &= -(*(_QWORD *)(*(_QWORD *)v100 + 40LL) != 0LL);
              }
              else if ( !*(_DWORD *)(*(_QWORD *)v100 + 16LL) )
              {
                v41 = 0;
              }
            }
            if ( v41 )
            {
              NtfsReleaseFcb(a1, v11, v42);
              v55 = v11;
              if ( *(_WORD *)v11 != 1794 )
                v55 = *(_QWORD *)(v11 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v55 + 104));
              if ( a1 )
              {
                for ( k = 0LL; ; k = (unsigned int)(k + 1) )
                {
                  v92 = k;
                  if ( (unsigned int)k >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8 * k + 40) == v11 )
                    *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
                }
              }
              NtfsReleaseFcb(a1, v8, v56);
              if ( a1 )
              {
                for ( m = 0LL; ; m = (unsigned int)(m + 1) )
                {
                  v93 = m;
                  if ( (unsigned int)m >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8 * m + 40) == v8 )
                    *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
                }
              }
              if ( *(_WORD *)v8 != 1794 )
                v8 = *(_QWORD *)(v8 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v8 + 104));
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v25 + 16) + 2232LL));
              v83 = 0;
              v59 = TxfOpenFileCheckId(
                      a1,
                      a2,
                      a3,
                      a3 + 88,
                      (unsigned __int16 *)(a3 + 104),
                      2,
                      *(_BYTE *)(a3 + 74) & 8,
                      0LL,
                      &v97,
                      &FileObject);
              v60 = v59;
              Statusa = v59;
              if ( v59 < 0 )
              {
                DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19824, "Status", v59);
                if ( v60 == -1073741801
                  || (v61 = (unsigned int)(v60 + 1073741697), (unsigned int)v61 <= 0x22)
                  && (v62 = 0x408000001LL, _bittest64(&v62, v61)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v60 == -1072037845
                       || v60 == -1073741202
                       || v60 == -1073741435
                       || v60 == -1073741496
                       || (v63 = (unsigned int)(v60 + 1073741667), (unsigned int)v63 <= 0x23)
                       && (v64 = 0x800000041LL, _bittest64(&v64, v63))
                       || (unsigned int)(v60 + 1073741811) <= 0x15 && (v65 = 2097219, _bittest(&v65, v60 + 1073741811))
                       || v60 == -2147483626
                       || v60 == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, Statusa, 3231089LL);
                ExRaiseStatus(Statusa);
              }
              v66 = FileObject;
              v67 = (_QWORD *)*((_QWORD *)FileObject + 3);
              if ( v67[4] )
              {
                FileInformation[0] = 0LL;
                v68 = v67[64];
                if ( v68 )
                  *(_DWORD *)(v68 + 24) = *(_DWORD *)(v68 + 24);
                NtfsPurgeFileRecordCache(a1);
                *(_DWORD *)(a1 + 4) |= 0x200u;
                v69 = IoSetInformation(v66, FileEndOfFileInformation, 8u, FileInformation);
                Statusb = v69;
                *(_DWORD *)(a1 + 4) &= ~0x200u;
                v70 = v67[64];
                if ( v70 )
                {
                  *(_QWORD *)(v70 + 96) = v67[5];
                  *(_QWORD *)(v67[64] + 104LL) = v67[4];
                  v71 = v67[64];
                  v9 = *(unsigned int *)(v71 + 24);
                  *(_DWORD *)(v71 + 24) = v9;
                }
                if ( v69 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, v69, 3231140LL);
                  ExRaiseStatus(Statusb);
                }
              }
            }
            else
            {
              Scb = NtfsCreateScb(a1, v11, *(_DWORD *)(a3 + 108), (const void **)&v96, 0, 0LL, 0LL);
              NtfsCleanupAttributeContext(v44, v100);
              memset(v100, 0, 0x58uLL);
              LODWORD(v82) = 0;
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *((_QWORD *)&Scb[10].Next + 1),
                      (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
                      (int)Scb[15].Next,
                      (PCUNICODE_STRING)(&Scb[15].Next + 1),
                      0LL,
                      0,
                      0LL,
                      v82,
                      (__int64)v100)
                && ((__int64)Scb[31].Next & 4) == 0 )
              {
                NtfsAttachCorruption_BadFRS(
                  a1,
                  2u,
                  3230950,
                  v45,
                  (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
                  *((_QWORD *)&Scb[10].Next + 1));
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314CE6LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3230950LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741566,
                  *((_QWORD *)&Scb[10].Next + 1) + 8,
                  *((_QWORD *)&Scb[10].Next + 1),
                  3230950LL);
              }
              NtfsFlushFcb(a1, v11, 0);
              Next = Scb[32].Next;
              if ( Next )
                *((_DWORD *)&Next[1].Next + 2) = *((_DWORD *)&Next[1].Next + 2);
              TxfPrepareToMoveAttribute(a1, v11, v8, v100, 0);
              TxfMoveAttrInternal(a1, v11, v47, v8, (__int64 *)v100, v80, &v89);
              if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4512LL) & 0x10) != 0 )
                NtfsFixupQuota(a1, v8);
              if ( (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 4512LL) & 0x10) != 0 )
                NtfsFixupQuota(a1, v11);
              v48 = (_QWORD *)((unsigned __int64)a4 & -(__int64)(ClfsLsnLess((const CLFS_LSN *)(v8 + 240), a4) != 0));
              if ( !a4 || (v51 = 1, (*(_DWORD *)(v8 + 4) & 0x100000) != 0) )
                v51 = 0;
              TxfUpdateTxfDataAttributeMembers(a1, v8, v49, v50, v78, 0, v51, a4, v48, 0LL, 0LL, 0LL, 0LL);
              v52 = -ClfsLsnLess((const CLFS_LSN *)(v11 + 240), a4);
              if ( !a4 || (*(_DWORD *)(v11 + 4) & 0x100000) != 0 )
                v26 = 0;
              TxfUpdateTxfDataAttributeMembers(
                a1,
                v11,
                v53,
                v54,
                v79,
                0,
                v26,
                a4,
                (_QWORD *)((unsigned __int64)a4 & -(__int64)(v52 != 0)),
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
              19913,
              "Status",
              *(_DWORD *)(a3 + 108));
            v35 = *(_DWORD *)(a3 + 108);
            if ( v35 == -1073741801
              || (v36 = (unsigned int)(v35 + 1073741697), (unsigned int)v36 <= 0x22)
              && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v35 == -1072037845
                   || v35 == -1073741202
                   || v35 == -1073741435
                   || v35 == -1073741496
                   || (v38 = (unsigned int)(v35 + 1073741667), (unsigned int)v38 <= 0x23)
                   && (v39 = 0x800000041LL, _bittest64(&v39, v38))
                   || (unsigned int)(v35 + 1073741811) <= 0x15 && (v40 = 2097219, _bittest(&v40, v35 + 1073741811))
                   || v35 == -2147483626
                   || v35 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 3231178LL);
            ExRaiseStatus(-1072103376);
          }
          if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 224), a4) )
            TxfRedoUndoMoveReparsePoint(a1, a4->ullOffset);
        }
        goto LABEL_189;
      }
LABEL_171:
      if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19508, "Status", v10);
        if ( v10 == -1073741801
          || (v72 = (unsigned int)(v10 + 1073741697), (unsigned int)v72 <= 0x22)
          && (v73 = 0x408000001LL, _bittest64(&v73, v72)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037845
               || v10 == -1073741202
               || v10 == -1073741435
               || v10 == -1073741496
               || (v74 = (unsigned int)(v10 + 1073741667), (unsigned int)v74 <= 0x23)
               && (v75 = 0x800000041LL, _bittest64(&v75, v74))
               || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
               && (v76 = 2097219, _bittest(&v76, v9))
               || v10 == -2147483626
               || v10 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3230773LL);
      }
      goto LABEL_189;
    }
  }
  if ( !v12 )
  {
LABEL_52:
    if ( !v9 )
      goto LABEL_171;
    goto LABEL_53;
  }
  if ( !ClfsLsnLess((const CLFS_LSN *)(v8 + 224), a4) )
  {
    v9 = (__int64)FileObject;
    goto LABEL_52;
  }
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19491, "Status", v10);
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
         || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15) && (v23 = 2097219, _bittest(&v23, v9))
         || v10 == -2147483626
         || v10 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  if ( NtfsStatusDebugFlags )
  {
    v18 = 3230756LL;
    goto LABEL_29;
  }
LABEL_189:
  if ( v83 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v95 + 16) + 2232LL));
  if ( v84 )
    NtfsCleanupAttributeContext(v9, v100);
  if ( v89 )
  {
    if ( *((_QWORD *)v89 + 6) )
      CcUninitializeCacheMap(v89, 0LL, 0LL);
    v77 = v89;
    if ( (*(_DWORD *)(*((_QWORD *)v89 + 3) + 184LL) & 0x4000) == 0 )
    {
      *((_DWORD *)v89 + 22) = 0;
      *((_QWORD *)v77 + 12) = 0LL;
    }
    ObfDereferenceObject(v89);
  }
}
