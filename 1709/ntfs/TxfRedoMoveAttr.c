/*
 * XREFs of TxfRedoMoveAttr @ 0x1C020C95C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A9C0C (NtfsAddPagingIoToFcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01C3330 (NtfsFlushFcb.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C01F81FC (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01F92CC (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01F9B04 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0210534 (TxfRedoUndoMoveReparsePoint.c)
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
  __int64 i; // rax
  __int64 v28; // rdx
  __int64 j; // rax
  __int64 v30; // rdx
  int v31; // ecx
  unsigned __int64 v32; // rax
  __int64 v33; // rdx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // eax
  char v37; // dl
  PSLIST_ENTRY Scb; // r15
  __int64 v39; // rcx
  __int64 v40; // r9
  _SLIST_ENTRY *Next; // rcx
  __int64 v42; // r8
  _QWORD *v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  int v46; // eax
  char v47; // al
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rcx
  __int64 k; // rax
  __int64 m; // rax
  int v53; // eax
  int v54; // esi
  unsigned __int64 v55; // rax
  __int64 v56; // rdx
  unsigned __int64 v57; // rax
  __int64 v58; // rdx
  int v59; // eax
  _FILE_OBJECT *v60; // rsi
  _QWORD *v61; // rbx
  __int64 v62; // rdx
  unsigned __int32 v63; // eax
  __int64 v64; // rdx
  __int64 v65; // rdx
  unsigned __int64 v66; // rax
  __int64 v67; // rdx
  unsigned __int64 v68; // rax
  __int64 v69; // rdx
  int v70; // eax
  PFILE_OBJECT v71; // r9
  int v72; // [rsp+20h] [rbp-178h]
  int v73; // [rsp+20h] [rbp-178h]
  int v74; // [rsp+28h] [rbp-170h]
  char v75; // [rsp+70h] [rbp-128h]
  char v76; // [rsp+71h] [rbp-127h]
  unsigned __int32 Statusa; // [rsp+78h] [rbp-120h]
  NTSTATUS Statusb; // [rsp+78h] [rbp-120h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-118h] BYREF
  PFILE_OBJECT v81; // [rsp+88h] [rbp-110h] BYREF
  int v82; // [rsp+90h] [rbp-108h]
  int v83; // [rsp+94h] [rbp-104h]
  int v84; // [rsp+98h] [rbp-100h]
  int v85; // [rsp+9Ch] [rbp-FCh]
  __int64 v86; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v87; // [rsp+A8h] [rbp-F0h]
  UNICODE_STRING v88; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v89; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD FileInformation[2]; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v91; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v92[12]; // [rsp+E0h] [rbp-B8h] BYREF
  _QWORD v93[2]; // [rsp+140h] [rbp-58h] BYREF

  v87 = *(_QWORD *)(a2 + 208);
  FileInformation[1] = v87;
  v8 = 0LL;
  FileObject = 0LL;
  v86 = 0LL;
  v75 = 0;
  v76 = 0;
  v81 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (unsigned int)TxfOpenFileCheckId(a1, a2, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v89, &FileObject) == -1072103368 )
    goto LABEL_189;
  v93[0] = 0LL;
  v93[1] = 0LL;
  v93[0] = *(_QWORD *)(a3 + 80);
  v10 = TxfOpenFileCheckId(a1, a2, a3, (__int64)v93, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v91, &v86);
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
  v12 = v86;
  if ( v86 )
    v8 = *(_QWORD *)(*(_QWORD *)(v86 + 24) + 168LL);
  if ( v9 )
  {
    if ( !v86 )
    {
      if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 224), a4) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19479, "Status", v10);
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
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v18 = 3230744LL;
LABEL_29:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v18);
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
        v88.MaximumLength = 2 * *(_WORD *)(a3 + 104);
        v88.Length = v88.MaximumLength;
        if ( v88.MaximumLength )
          v24 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
        else
          v24 = 0LL;
        v88.Buffer = v24;
        v25 = v87;
        NtfsAcquireSharedVcb(a1, *(_QWORD *)(v87 + 16), 0);
        v26 = 1;
        v75 = 1;
        if ( (*(_DWORD *)(*(_QWORD *)(v25 + 16) + 4LL) & 1) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3230804LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230804LL);
        }
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          if ( !*(_QWORD *)(v11 + 104) )
          {
            NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, v11, 0);
            NtfsReleaseFcb(a1, v11);
          }
          NtfsAcquirePagingResourceExclusive(a1, v11, 1u);
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v82 = i;
            if ( (unsigned int)i >= 2 )
              break;
            v28 = *(_QWORD *)(a1 + 8 * i + 40);
            if ( !v28 || v28 == v11 )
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
            NtfsReleaseFcb(a1, v8);
          }
          NtfsAcquirePagingResourceExclusive(0LL, v8, 1u);
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v83 = j;
            if ( (unsigned int)j >= 2 )
              break;
            v30 = *(_QWORD *)(a1 + 8 * j + 40);
            if ( !v30 || v30 == v8 )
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
            memset(v92, 0, 0x58uLL);
            v76 = 1;
            v37 = NtfsLookupInFileRecord(
                    a1,
                    v8,
                    (_DWORD *)(v8 + 8),
                    *(_DWORD *)(a3 + 108),
                    &v88,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v92);
            if ( v37 )
            {
              if ( *(_BYTE *)(v92[0] + 8) )
              {
                v37 &= -(*(_QWORD *)(v92[0] + 40) != 0LL);
              }
              else if ( !*(_DWORD *)(v92[0] + 16) )
              {
                v37 = 0;
              }
            }
            if ( v37 )
            {
              NtfsReleaseFcb(a1, v11);
              v50 = v11;
              if ( *(_WORD *)v11 != 1794 )
                v50 = *(_QWORD *)(v11 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v50 + 104));
              if ( a1 )
              {
                for ( k = 0LL; ; k = (unsigned int)(k + 1) )
                {
                  v84 = k;
                  if ( (unsigned int)k >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8 * k + 40) == v11 )
                    *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
                }
              }
              NtfsReleaseFcb(a1, v8);
              if ( a1 )
              {
                for ( m = 0LL; ; m = (unsigned int)(m + 1) )
                {
                  v85 = m;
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
              v75 = 0;
              v53 = TxfOpenFileCheckId(
                      a1,
                      a2,
                      a3,
                      a3 + 88,
                      (unsigned __int16 *)(a3 + 104),
                      2,
                      *(_BYTE *)(a3 + 74) & 8,
                      0LL,
                      &v89,
                      &FileObject);
              v54 = v53;
              Statusa = v53;
              if ( v53 < 0 )
              {
                DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19826, "Status", v53);
                if ( v54 == -1073741801
                  || (v55 = (unsigned int)(v54 + 1073741697), (unsigned int)v55 <= 0x22)
                  && (v56 = 0x408000001LL, _bittest64(&v56, v55)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v54 == -1072037845
                       || v54 == -1073741202
                       || v54 == -1073741435
                       || v54 == -1073741496
                       || (v57 = (unsigned int)(v54 + 1073741667), (unsigned int)v57 <= 0x23)
                       && (v58 = 0x800000041LL, _bittest64(&v58, v57))
                       || (unsigned int)(v54 + 1073741811) <= 0x15 && (v59 = 2097219, _bittest(&v59, v54 + 1073741811))
                       || v54 == -2147483626
                       || v54 == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, Statusa, 3231091LL);
                ExRaiseStatus(Statusa);
              }
              v60 = FileObject;
              v61 = (_QWORD *)*((_QWORD *)FileObject + 3);
              if ( v61[4] )
              {
                FileInformation[0] = 0LL;
                v62 = v61[64];
                if ( v62 )
                  *(_DWORD *)(v62 + 24) = *(_DWORD *)(v62 + 24);
                NtfsPurgeFileRecordCache(a1);
                *(_DWORD *)(a1 + 4) |= 0x200u;
                v63 = IoSetInformation(v60, FileEndOfFileInformation, 8u, FileInformation);
                Statusb = v63;
                *(_DWORD *)(a1 + 4) &= ~0x200u;
                v64 = v61[64];
                if ( v64 )
                {
                  *(_QWORD *)(v64 + 96) = v61[5];
                  *(_QWORD *)(v61[64] + 104LL) = v61[4];
                  v65 = v61[64];
                  v9 = *(unsigned int *)(v65 + 24);
                  *(_DWORD *)(v65 + 24) = v9;
                }
                if ( v63 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, v63, 3231142LL);
                  ExRaiseStatus(Statusb);
                }
              }
            }
            else
            {
              Scb = NtfsCreateScb(a1, v11, *(_DWORD *)(a3 + 108), (const void **)&v88, 0, 0LL, 0LL);
              NtfsCleanupAttributeContext(v39, v92);
              memset(v92, 0, 0x58uLL);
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
                      (__int64)v92)
                && ((__int64)Scb[31].Next & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2u,
                  3230952,
                  v40,
                  (int *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
                  *((_QWORD *)&Scb[10].Next + 1),
                  0);
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314CE8LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3230952LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741566,
                  *((_QWORD *)&Scb[10].Next + 1) + 8,
                  *((_QWORD *)&Scb[10].Next + 1),
                  3230952LL);
              }
              NtfsFlushFcb(a1, v11, 0);
              Next = Scb[32].Next;
              if ( Next )
                *((_DWORD *)&Next[1].Next + 2) = *((_DWORD *)&Next[1].Next + 2);
              TxfPrepareToMoveAttribute((_QWORD *)a1, v11, v8, v92, 0);
              TxfMoveAttrInternal(a1, v11, v42, v8, v92, v74, &v81);
              if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4512LL) & 0x10) != 0 )
                NtfsFixupQuota(a1, v8);
              if ( (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 4512LL) & 0x10) != 0 )
                NtfsFixupQuota(a1, v11);
              v43 = (_QWORD *)((unsigned __int64)a4 & -(__int64)(ClfsLsnLess((const CLFS_LSN *)(v8 + 240), a4) != 0));
              if ( !a4 || (v46 = 1, (*(_DWORD *)(v8 + 4) & 0x100000) != 0) )
                v46 = 0;
              TxfUpdateTxfDataAttributeMembers(a1, v8, v44, v45, v72, 0, v46, a4, v43, 0LL, 0LL, 0LL, 0LL);
              v47 = -ClfsLsnLess((const CLFS_LSN *)(v11 + 240), a4);
              if ( !a4 || (*(_DWORD *)(v11 + 4) & 0x100000) != 0 )
                v26 = 0;
              TxfUpdateTxfDataAttributeMembers(
                a1,
                v11,
                v48,
                v49,
                v73,
                0,
                v26,
                a4,
                (_QWORD *)((unsigned __int64)a4 & -(__int64)(v47 != 0)),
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
              19915,
              "Status",
              *(_DWORD *)(a3 + 108));
            v31 = *(_DWORD *)(a3 + 108);
            if ( v31 == -1073741801
              || (v32 = (unsigned int)(v31 + 1073741697), (unsigned int)v32 <= 0x22)
              && (v33 = 0x408000001LL, _bittest64(&v33, v32)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v34 = (unsigned int)(v31 + 1073741667), (unsigned int)v34 <= 0x23)
                   && (v35 = 0x800000041LL, _bittest64(&v35, v34))
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v36 = 2097219, _bittest(&v36, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863920LL, 3231180LL);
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
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19510, "Status", v10);
        if ( v10 == -1073741801
          || (v66 = (unsigned int)(v10 + 1073741697), (unsigned int)v66 <= 0x22)
          && (v67 = 0x408000001LL, _bittest64(&v67, v66)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037845
               || v10 == -1073741202
               || v10 == -1073741435
               || v10 == -1073741496
               || (v68 = (unsigned int)(v10 + 1073741667), (unsigned int)v68 <= 0x23)
               && (v69 = 0x800000041LL, _bittest64(&v69, v68))
               || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
               && (v70 = 2097219, _bittest(&v70, v9))
               || v10 == -2147483626
               || v10 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3230775LL);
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
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19493, "Status", v10);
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
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v18 = 3230758LL;
    goto LABEL_29;
  }
LABEL_189:
  if ( v75 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v87 + 16) + 2232LL));
  if ( v76 )
    NtfsCleanupAttributeContext(v9, v92);
  if ( v81 )
  {
    if ( *((_QWORD *)v81 + 6) )
      CcUninitializeCacheMap(v81, 0LL, 0LL);
    v71 = v81;
    if ( (*(_DWORD *)(*((_QWORD *)v81 + 3) + 184LL) & 0x4000) == 0 )
    {
      *((_DWORD *)v81 + 22) = 0;
      *((_QWORD *)v71 + 12) = 0LL;
    }
    ObfDereferenceObject(v81);
  }
}
