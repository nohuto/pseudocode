/*
 * XREFs of TxfUndoCreateAttr @ 0x1C0207840
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01FA7D8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C004F0FC (TxfAlreadyWroteClr.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x1C011036C (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01958F8 (NtfsDeleteReparsePointInternal.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01F0274 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall TxfUndoCreateAttr(__int64 a1, __int64 a2, int *a3, char a4, CLFS_LSN *plsn1, CLFS_LSN *a6)
{
  char v9; // si
  int v10; // r13d
  CLFS_LSN *v11; // r14
  WCHAR *v12; // rax
  int v13; // eax
  __int64 Next; // rcx
  int v15; // edi
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  const CLFS_LSN *v21; // rdi
  int *v22; // r14
  ULONG v23; // eax
  __int64 v24; // rcx
  int v25; // ecx
  unsigned __int64 v26; // rax
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // rdx
  int v30; // eax
  int v31; // ecx
  char v32; // si
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  const CLFS_LSN *v36; // rdx
  PSLIST_ENTRY Scb; // rax
  PSLIST_ENTRY v38; // rbx
  __int64 *v39; // r14
  int v40; // eax
  __int64 v41; // rsi
  int v42; // r8d
  signed __int64 v43; // rdx
  bool v44; // zf
  signed __int64 v45; // r15
  int v46; // edx
  bool v47; // zf
  __int64 v48; // r8
  unsigned int i; // ecx
  const CLFS_LSN *v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 *v53; // r14
  int v54; // eax
  __int64 v55; // rsi
  int v56; // r8d
  signed __int64 v57; // rdx
  bool v58; // zf
  signed __int64 v59; // r15
  int v60; // edx
  bool v61; // zf
  int v62; // [rsp+20h] [rbp-168h]
  int v63; // [rsp+20h] [rbp-168h]
  size_t v64; // [rsp+40h] [rbp-148h]
  char v65; // [rsp+70h] [rbp-118h]
  char v66; // [rsp+71h] [rbp-117h]
  __int16 v67; // [rsp+74h] [rbp-114h]
  PSLIST_ENTRY v68; // [rsp+78h] [rbp-110h]
  PSLIST_ENTRY v69; // [rsp+78h] [rbp-110h]
  unsigned __int32 v70; // [rsp+80h] [rbp-108h]
  int v71[2]; // [rsp+88h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp-F8h] BYREF
  CLFS_LSN v73; // [rsp+98h] [rbp-F0h] BYREF
  int v74; // [rsp+A0h] [rbp-E8h]
  unsigned int v75; // [rsp+A4h] [rbp-E4h]
  __int64 v76; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v77; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v78; // [rsp+B8h] [rbp-D0h] BYREF
  UNICODE_STRING v79; // [rsp+C0h] [rbp-C8h] BYREF
  ULONG v80; // [rsp+D0h] [rbp-B8h]
  int v81; // [rsp+D4h] [rbp-B4h] BYREF
  __int64 v82; // [rsp+D8h] [rbp-B0h] BYREF
  int *v83; // [rsp+E0h] [rbp-A8h] BYREF
  CLFS_WRITE_ENTRY v84; // [rsp+E8h] [rbp-A0h] BYREF
  __int64 v85; // [rsp+F8h] [rbp-90h] BYREF
  __int64 v86[12]; // [rsp+100h] [rbp-88h] BYREF

  v66 = 0;
  v9 = 0;
  v65 = 0;
  v68 = 0LL;
  v10 = 0;
  v74 = 0;
  Bcb = 0LL;
  v76 = 0LL;
  *(_QWORD *)v71 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v11 = a6;
  if ( !a6 )
    v11 = plsn1;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v79.MaximumLength = 2 * *((_WORD *)a3 + 48);
    v79.Length = v79.MaximumLength;
    if ( v79.MaximumLength )
      v12 = (WCHAR *)((char *)a3 + *((unsigned __int16 *)a3 + 49));
    else
      v12 = 0LL;
    v79.Buffer = v12;
    v13 = TxfOpenFileCheckId(a1, a2, (__int64)a3, (__int64)(a3 + 20), 0LL, 2, *((_BYTE *)a3 + 74) & 8, 0LL, &v85, &v82);
    v15 = v13;
    if ( v13 < 0 )
    {
      if ( a4 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18943, "Status", v13);
        if ( v15 == -1073741801
          || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
          && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v15 == -1072037845
               || v15 == -1073741202
               || v15 == -1073741435
               || v15 == -1073741496
               || (v18 = (unsigned int)(v15 + 1073741667), (unsigned int)v18 <= 0x23)
               && (v19 = 0x800000041LL, _bittest64(&v19, v18))
               || (unsigned int)(v15 + 1073741811) <= 0x15 && (v20 = 2097219, _bittest(&v20, v15 + 1073741811))
               || v15 == -2147483626
               || v15 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3230209LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3230210LL);
        ExRaiseStatus(-1073741566);
      }
      goto LABEL_185;
    }
    NtfsDecodeFileObject(a1, v82, (__int64)&v76, v71, (__int64)&v77, (__int64)&v78, 0);
    if ( !a4 )
    {
      v21 = *(const CLFS_LSN **)v71;
      if ( !ClfsLsnLess(v11, (const CLFS_LSN *)(*(_QWORD *)v71 + 224LL)) )
      {
        v73 = *v11;
        v9 = 1;
      }
      v22 = a3;
LABEL_39:
      if ( !v9 )
      {
LABEL_185:
        if ( v65 )
          NtfsCleanupAttributeContext(Next, v86);
        if ( v66 )
          *(_WORD *)a3 = v67;
        if ( Bcb )
          CcUnpinData(Bcb);
        return;
      }
      v24 = (unsigned int)v22[25];
      if ( v22[25] != 128 )
      {
        if ( v22[25] != 192 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19300, "Status", v24);
          v25 = v22[25];
          if ( v25 == -1073741801
            || (v26 = (unsigned int)(v25 + 1073741697), (unsigned int)v26 <= 0x22)
            && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v25 == -1072037845
                 || v25 == -1073741202
                 || v25 == -1073741435
                 || v25 == -1073741496
                 || (v28 = (unsigned int)(v25 + 1073741667), (unsigned int)v28 <= 0x23)
                 && (v29 = 0x800000041LL, _bittest64(&v29, v28))
                 || (unsigned int)(v25 + 1073741811) <= 0x15 && (v30 = 2097219, _bittest(&v30, v25 + 1073741811))
                 || v25 == -2147483626
                 || v25 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 3230565LL);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
        v31 = *(_DWORD *)(v77 + 496);
        if ( (v31 & 0x10000) != 0 )
        {
          v70 = -1073741202;
          goto LABEL_64;
        }
        if ( (v31 & 0x1000000) != 0 )
        {
          v70 = -1073741816;
LABEL_64:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v70, 3230440LL);
          NtfsRaiseStatusInternal(a1, v70, 0, v71[0], 3230440LL);
        }
        memset(v86, 0, 0x58uLL);
        v65 = 1;
        LODWORD(v64) = 0;
        v32 = NtfsLookupInFileRecord(a1, (__int64)v21, &v21[1], 192, 0LL, 0LL, 0, 0LL, v64, (__int64)v86);
        if ( !v32 )
        {
LABEL_74:
          if ( !ClfsLsnEqual(&v73, v21 + 28) )
            TxfUpdateTxfDataAttributeMembers(
              a1,
              (__int64)v21,
              v33,
              v34,
              v62,
              0,
              (v21->offset.cidContainer & 0x100000) == 0,
              &v73,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          NtfsCheckpointCurrentTransaction(a1);
          LOBYTE(Next) = (*(_BYTE *)(a1 + 396) & 0x40) != 0;
          if ( ((unsigned __int8)Next & ((*(_BYTE *)(a2 + 16) & 8) == 0)) != 0 )
            TxfClearTxnVisibleReparseIsoEntry(v76, v10, v21[1].ullOffset, 1);
          if ( !v32 )
            goto LABEL_185;
          v21[21].offset.idxRecord |= 4u;
          v35 = v78;
          _InterlockedOr((volatile signed __int32 *)(v78 + 4), 0x200000u);
          v36 = *(const CLFS_LSN **)v71;
          if ( (*(_DWORD *)(*(_QWORD *)v71 + 160LL) & 0x10000000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v35 + 4), 0x400000u);
            v36 = *(const CLFS_LSN **)v71;
          }
          Scb = NtfsCreateScb(a1, (__int64)v36, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
          v38 = Scb;
          v69 = Scb;
          if ( !Scb )
            goto LABEL_185;
          v39 = (__int64 *)&Scb[28];
          Scb[28].Next = 0LL;
          *((_QWORD *)&Scb[1].Next + 1) = 0LL;
          v40 = *((_DWORD *)&Scb[11].Next + 2);
          if ( (v40 & 0x20000) == 0 || (__int64)v38[2].Next >= 0 )
            goto LABEL_109;
          v41 = *v39;
          if ( *v39 > 0 )
            v41 = 0LL;
          if ( v41 <= *((_QWORD *)&v38[2].Next + 1) )
          {
LABEL_109:
            v69[2].Next = 0LL;
            if ( (*(_DWORD *)(&v38[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3230549LL);
            v46 = *((_DWORD *)&v38[11].Next + 2);
            if ( (v46 & 0x20000) == 0 )
              goto LABEL_124;
            Next = *v39;
            if ( *v39 >= 0 )
            {
              if ( *((__int64 *)&v69[2].Next + 1) <= 0 || v69[17].Next[1].Next && Next <= 0 )
                goto LABEL_124;
              if ( (v46 & 0x200) == 0 )
              {
LABEL_123:
                *v39 = 0LL;
LABEL_124:
                *((_QWORD *)&v69[2].Next + 1) = 0LL;
                LODWORD(v69[15].Next) = 0;
                LODWORD(v69[31].Next) |= 0x40u;
                goto LABEL_185;
              }
              v47 = Next == 0;
            }
            else
            {
              v47 = (*(_DWORD *)(&v38[11].Next + 1) & 0x200) == 0;
            }
            if ( !v47 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3230549LL);
            goto LABEL_123;
          }
          if ( (v40 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3230548LL);
          v42 = *((_DWORD *)&v38[11].Next + 2);
          if ( (v42 & 0x20000) != 0 )
          {
            v43 = *v39;
            if ( *v39 < v41 )
            {
              v44 = (*(_DWORD *)(&v38[11].Next + 1) & 0x200) == 0;
              goto LABEL_104;
            }
            if ( *((_QWORD *)&v38[2].Next + 1) > v41 )
            {
              Next = (__int64)v69[17].Next;
              if ( *(_QWORD *)(Next + 16) && v41 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v45 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v45 < v43 )
                {
                  if ( (v42 & 0x200) != 0 && v43 != v45 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3230548LL);
                  *v39 = v45;
                }
                goto LABEL_108;
              }
              if ( (v42 & 0x200) == 0 )
                goto LABEL_107;
              v44 = v43 == v41;
LABEL_104:
              if ( !v44 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3230548LL);
LABEL_107:
              *v39 = v41;
            }
          }
LABEL_108:
          *((_QWORD *)&v38[2].Next + 1) = v41;
          goto LABEL_109;
        }
        NtfsMapAttributeValue(a1, (__int64)v21, &v83, &v81, &Bcb, v86);
        v10 = *v83;
        v74 = *v83;
        if ( v86[2] )
        {
          if ( !Bcb )
          {
LABEL_73:
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v76 + 152), 0);
            NtfsDeleteReparsePointInternal((_QWORD *)a1, (__int64)v21, v10, 1, (PVOID *)v86);
            goto LABEL_74;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v86[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
        goto LABEL_73;
      }
      if ( !v21[13].ullOffset )
      {
        NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, (__int64)v21, 0);
        NtfsReleaseFcb(a1, (__int64)v21, v48);
      }
      NtfsAcquirePagingResourceExclusive(v24, (__int64)v21, 1u);
      for ( i = 0; ; ++i )
      {
        v75 = i;
        if ( i >= 2 )
          break;
        v50 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
        if ( !v50 || v50 == v21 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v21;
          break;
        }
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
      if ( (*(_DWORD *)(v77 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3230349LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230349LL);
      }
      memset(v86, 0, 0x58uLL);
      v65 = 1;
      LODWORD(v64) = 0;
      if ( NtfsLookupInFileRecord(a1, (__int64)v21, &v21[1], v22[25], &v79, 0LL, 0, 0LL, v64, (__int64)v86) )
      {
        NtfsDeleteAttributeRecord(a1, (__int64)v21, 7, (PVOID *)v86);
        v68 = NtfsCreateScb(a1, (__int64)v21, v22[25], (const void **)&v79, 1, 0LL, 0LL);
      }
      if ( !ClfsLsnEqual(&v73, v21 + 28) )
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (__int64)v21,
          v51,
          v52,
          v63,
          0,
          (v21->offset.cidContainer & 0x100000) == 0,
          &v73,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      NtfsCheckpointCurrentTransaction(a1);
      if ( !v68 )
        goto LABEL_185;
      v53 = (__int64 *)&v68[28];
      v68[28].Next = 0LL;
      *((_QWORD *)&v68[1].Next + 1) = 0LL;
      v54 = *((_DWORD *)&v68[11].Next + 2);
      if ( (v54 & 0x20000) == 0 || (__int64)v68[2].Next >= 0 )
        goto LABEL_169;
      v55 = *v53;
      if ( *v53 > 0 )
        v55 = 0LL;
      if ( v55 <= *((_QWORD *)&v68[2].Next + 1) )
      {
LABEL_169:
        v68[2].Next = 0LL;
        if ( (*(_DWORD *)(&v68[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3230415LL);
        v60 = *((_DWORD *)&v68[11].Next + 2);
        if ( (v60 & 0x20000) == 0 )
          goto LABEL_184;
        Next = *v53;
        if ( *v53 >= 0 )
        {
          if ( *((__int64 *)&v68[2].Next + 1) <= 0 || v68[17].Next[1].Next && Next <= 0 )
            goto LABEL_184;
          if ( (v60 & 0x200) == 0 )
          {
LABEL_183:
            *v53 = 0LL;
LABEL_184:
            *((_QWORD *)&v68[2].Next + 1) = 0LL;
            LODWORD(v68[15].Next) = 0;
            LODWORD(v68[31].Next) |= 0x40u;
            LODWORD(v68[31].Next) &= 0xFFFFE5FF;
            goto LABEL_185;
          }
          v61 = Next == 0;
        }
        else
        {
          v61 = (*(_DWORD *)(&v68[11].Next + 1) & 0x200) == 0;
        }
        if ( !v61 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3230415LL);
        goto LABEL_183;
      }
      if ( (v54 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3230414LL);
      v56 = *((_DWORD *)&v68[11].Next + 2);
      if ( (v56 & 0x20000) != 0 )
      {
        v57 = *v53;
        if ( *v53 < v55 )
        {
          v58 = (*(_DWORD *)(&v68[11].Next + 1) & 0x200) == 0;
          goto LABEL_164;
        }
        if ( *((_QWORD *)&v68[2].Next + 1) > v55 )
        {
          Next = (__int64)v68[17].Next;
          if ( *(_QWORD *)(Next + 16) && v55 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v59 = (v55 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v59 < v57 )
            {
              if ( (v56 & 0x200) != 0 && v57 != v59 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3230414LL);
              *v53 = v59;
            }
            goto LABEL_168;
          }
          if ( (v56 & 0x200) == 0 )
            goto LABEL_167;
          v58 = v57 == v55;
LABEL_164:
          if ( !v58 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3230414LL);
LABEL_167:
          *v53 = v55;
        }
      }
LABEL_168:
      *((_QWORD *)&v68[2].Next + 1) = v55;
      goto LABEL_169;
    }
    v22 = a3;
    if ( TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, a3[1], 1) )
    {
      v21 = *(const CLFS_LSN **)v71;
      if ( ClfsLsnLess((const CLFS_LSN *)(a2 + 296), (const CLFS_LSN *)(*(_QWORD *)v71 + 224LL)) )
      {
LABEL_38:
        v73 = *(CLFS_LSN *)(a2 + 296);
        goto LABEL_39;
      }
    }
    else
    {
      v67 = *(_WORD *)a3;
      *(_WORD *)a3 = 65;
      v66 = 1;
      v80 = ((unsigned __int8)~*(_BYTE *)(a2 + 16) >> 3) & 4;
      v23 = a3[16];
      v84.Buffer = a3;
      v84.ByteLength = v23;
      TxfTransWriteLogArray(a2, &v84, 1u, v80, a1, 0, 1, 0, 0LL);
      v21 = *(const CLFS_LSN **)v71;
    }
    v9 = 1;
    goto LABEL_38;
  }
}
