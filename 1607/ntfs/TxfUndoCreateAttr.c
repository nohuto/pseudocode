/*
 * XREFs of TxfUndoCreateAttr @ 0x1C01F9C44
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01E9F6C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C004D954 (TxfAlreadyWroteClr.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00F016C (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01766CC (NtfsDeleteReparsePointInternal.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01DD578 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 */

void __fastcall TxfUndoCreateAttr(__int64 a1, const CLFS_LSN *a2, __int64 a3, char a4, CLFS_LSN *a5, CLFS_LSN *plsn1)
{
  char v9; // si
  int v10; // r13d
  WCHAR *v12; // rax
  int v13; // eax
  __int64 Next; // rcx
  int v15; // edi
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  const CLFS_LSN *v21; // rdi
  __int64 v22; // r14
  int v23; // eax
  __int64 v24; // rcx
  int v25; // ecx
  unsigned __int64 v26; // rax
  __int64 v27; // rdx
  int v28; // eax
  unsigned __int64 v29; // rax
  __int64 v30; // rdx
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
  unsigned int i; // ecx
  const CLFS_LSN *v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 *v52; // r14
  int v53; // eax
  __int64 v54; // rsi
  int v55; // r8d
  signed __int64 v56; // rdx
  bool v57; // zf
  signed __int64 v58; // r15
  int v59; // edx
  bool v60; // zf
  int v61; // [rsp+20h] [rbp-168h]
  int v62; // [rsp+20h] [rbp-168h]
  size_t v63; // [rsp+40h] [rbp-148h]
  char v64; // [rsp+70h] [rbp-118h]
  char v65; // [rsp+71h] [rbp-117h]
  __int16 v66; // [rsp+74h] [rbp-114h]
  PSLIST_ENTRY v67; // [rsp+78h] [rbp-110h]
  PSLIST_ENTRY v68; // [rsp+78h] [rbp-110h]
  unsigned __int32 v69; // [rsp+80h] [rbp-108h]
  int v70[2]; // [rsp+88h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp-F8h] BYREF
  CLFS_LSN v72; // [rsp+98h] [rbp-F0h] BYREF
  int v73; // [rsp+A0h] [rbp-E8h]
  unsigned int v74; // [rsp+A4h] [rbp-E4h]
  __int64 v75; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v76; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v77; // [rsp+B8h] [rbp-D0h] BYREF
  UNICODE_STRING v78; // [rsp+C0h] [rbp-C8h] BYREF
  int v79; // [rsp+D0h] [rbp-B8h]
  int v80; // [rsp+D4h] [rbp-B4h] BYREF
  __int64 v81; // [rsp+D8h] [rbp-B0h] BYREF
  int *v82; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 v83; // [rsp+E8h] [rbp-A0h] BYREF
  int v84; // [rsp+F0h] [rbp-98h]
  __int64 v85; // [rsp+F8h] [rbp-90h] BYREF
  __int64 v86[12]; // [rsp+100h] [rbp-88h] BYREF

  v65 = 0;
  v9 = 0;
  v64 = 0;
  v67 = 0LL;
  v10 = 0;
  v73 = 0;
  Bcb = 0LL;
  v75 = 0LL;
  *(_QWORD *)v70 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  if ( plsn1 )
    a5 = plsn1;
  if ( (a2[2].offset.idxRecord & 0x1000) == 0 )
  {
    v78.MaximumLength = 2 * *(_WORD *)(a3 + 96);
    v78.Length = v78.MaximumLength;
    if ( v78.MaximumLength )
      v12 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    else
      v12 = 0LL;
    v78.Buffer = v12;
    v13 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v85, &v81);
    v15 = v13;
    if ( v13 < 0 )
    {
      if ( a4 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18973, "Status", v13);
        if ( v15 == -1073741801
          || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
          && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v15 == -1072037841
               || v15 == -1072037845
               || v15 == -1073741496
               || (unsigned int)(v15 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v15 + 1073741811))
               || (v19 = (unsigned int)(v15 + 1073741667), (unsigned int)v19 <= 0x23)
               && (v20 = 0x800000041LL, _bittest64(&v20, v19))
               || v15 == -1073741202
               || v15 == -2147483626
               || v15 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3230239LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3230240LL);
        ExRaiseStatus(-1073741566);
      }
      goto LABEL_186;
    }
    NtfsDecodeFileObject(a1, v81, (__int64)&v75, v70, (__int64)&v76, (__int64)&v77, 0);
    if ( !a4 )
    {
      v21 = *(const CLFS_LSN **)v70;
      if ( !ClfsLsnLess(a5, (const CLFS_LSN *)(*(_QWORD *)v70 + 216LL)) )
      {
        v72 = *a5;
        v9 = 1;
      }
      v22 = a3;
LABEL_39:
      if ( !v9 )
      {
LABEL_186:
        if ( v64 )
          NtfsCleanupAttributeContext(Next, v86);
        if ( v65 )
          *(_WORD *)a3 = v66;
        if ( Bcb )
          CcUnpinData(Bcb);
        return;
      }
      v24 = *(unsigned int *)(v22 + 100);
      if ( *(_DWORD *)(v22 + 100) != 128 )
      {
        if ( *(_DWORD *)(v22 + 100) != 192 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19330, "Status", v24);
          v25 = *(_DWORD *)(v22 + 100);
          if ( v25 == -1073741801
            || (v26 = (unsigned int)(v25 + 1073741697), (unsigned int)v26 <= 0x22)
            && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v25 == -1072037841
                 || v25 == -1072037845
                 || v25 == -1073741496
                 || (unsigned int)(v25 + 1073741811) <= 0x15 && (v28 = 2097219, _bittest(&v28, v25 + 1073741811))
                 || (v29 = (unsigned int)(v25 + 1073741667), (unsigned int)v29 <= 0x23)
                 && (v30 = 0x800000041LL, _bittest64(&v30, v29))
                 || v25 == -1073741202
                 || v25 == -2147483626
                 || v25 == -1073741435 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 3230595LL);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
        v31 = *(_DWORD *)(v76 + 496);
        if ( (v31 & 0x10000) != 0 )
        {
          v69 = -1073741202;
          goto LABEL_64;
        }
        if ( (v31 & 0x1000000) != 0 )
        {
          v69 = -1073741816;
LABEL_64:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v69, 3230470LL);
          NtfsRaiseStatusInternal(a1, v69, 0, v70[0], 3230470LL);
        }
        memset(v86, 0, 0x58uLL);
        v64 = 1;
        LODWORD(v63) = 0;
        v32 = NtfsLookupInFileRecord(a1, (__int64)v21, &v21[1], 0xC0u, 0LL, 0LL, 0, 0LL, v63, (__int64)v86);
        if ( !v32 )
        {
LABEL_74:
          if ( !ClfsLsnEqual(&v72, v21 + 27) )
            TxfUpdateTxfDataAttributeMembers(
              a1,
              (__int64)v21,
              v33,
              v34,
              v61,
              0,
              (v21->offset.cidContainer & 0x100000) == 0,
              &v72,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          NtfsCheckpointCurrentTransaction(a1);
          if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (a2[2].offset.idxRecord & 8) == 0 )
            TxfClearTxnVisibleReparseIsoEntry(v75, v10, v21[1].ullOffset, 1);
          if ( !v32 )
            goto LABEL_186;
          v21[21].offset.idxRecord |= 4u;
          v35 = v77;
          _InterlockedOr((volatile signed __int32 *)(v77 + 4), 0x200000u);
          v36 = *(const CLFS_LSN **)v70;
          if ( (*(_DWORD *)(*(_QWORD *)v70 + 160LL) & 0x10000000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v35 + 4), 0x400000u);
            v36 = *(const CLFS_LSN **)v70;
          }
          Scb = NtfsCreateScb(a1, (__int64)v36, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
          v38 = Scb;
          v68 = Scb;
          if ( !Scb )
            goto LABEL_186;
          v39 = (__int64 *)&Scb[28];
          Scb[28].Next = 0LL;
          *((_QWORD *)&Scb[1].Next + 1) = 0LL;
          v40 = *((_DWORD *)&Scb[11].Next + 2);
          if ( (v40 & 0x20000) == 0 || (__int64)v38[2].Next >= 0 )
            goto LABEL_110;
          v41 = *v39;
          if ( *v39 > 0 )
            v41 = 0LL;
          if ( v41 <= *((_QWORD *)&v38[2].Next + 1) )
          {
LABEL_110:
            v68[2].Next = 0LL;
            if ( (*(_DWORD *)(&v38[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3230579LL);
            v46 = *((_DWORD *)&v38[11].Next + 2);
            if ( (v46 & 0x20000) == 0 )
              goto LABEL_125;
            Next = *v39;
            if ( *v39 >= 0 )
            {
              if ( *((__int64 *)&v68[2].Next + 1) <= 0 || v68[17].Next[1].Next && Next <= 0 )
                goto LABEL_125;
              if ( (v46 & 0x200) == 0 )
              {
LABEL_124:
                *v39 = 0LL;
LABEL_125:
                *((_QWORD *)&v68[2].Next + 1) = 0LL;
                LODWORD(v68[15].Next) = 0;
                LODWORD(v68[31].Next) |= 0x40u;
                goto LABEL_186;
              }
              v47 = Next == 0;
            }
            else
            {
              v47 = (*(_DWORD *)(&v38[11].Next + 1) & 0x200) == 0;
            }
            if ( !v47 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3230579LL);
            goto LABEL_124;
          }
          if ( (v40 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3230578LL);
          v42 = *((_DWORD *)&v38[11].Next + 2);
          if ( (v42 & 0x20000) != 0 )
          {
            v43 = *v39;
            if ( *v39 < v41 )
            {
              v44 = (*(_DWORD *)(&v38[11].Next + 1) & 0x200) == 0;
              goto LABEL_105;
            }
            if ( *((_QWORD *)&v38[2].Next + 1) > v41 )
            {
              Next = (__int64)v68[17].Next;
              if ( *(_QWORD *)(Next + 16) && v41 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v45 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v45 < v43 )
                {
                  if ( (v42 & 0x200) != 0 && v43 != v45 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3230578LL);
                  *v39 = v45;
                }
                goto LABEL_109;
              }
              if ( (v42 & 0x200) == 0 )
                goto LABEL_108;
              v44 = v43 == v41;
LABEL_105:
              if ( !v44 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3230578LL);
LABEL_108:
              *v39 = v41;
            }
          }
LABEL_109:
          *((_QWORD *)&v38[2].Next + 1) = v41;
          goto LABEL_110;
        }
        NtfsMapAttributeValue(a1, (int)v21, &v82, &v80, &Bcb, (int **)v86);
        v10 = *v82;
        v73 = *v82;
        if ( v86[2] )
        {
          if ( !Bcb )
          {
LABEL_73:
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v75 + 152), 0);
            NtfsDeleteReparsePointInternal((_QWORD *)a1, (__int64)v21, v10, 1, (int **)v86);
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
        NtfsReleaseFcb(a1, (__int64)v21);
      }
      NtfsAcquirePagingResourceExclusive(v24, (__int64)v21, 1u);
      for ( i = 0; ; ++i )
      {
        v74 = i;
        if ( i >= 2 )
          break;
        v49 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
        if ( !v49 || v49 == v21 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v21;
          break;
        }
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
      if ( (*(_DWORD *)(v76 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3230379LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230379LL);
      }
      memset(v86, 0, 0x58uLL);
      v64 = 1;
      LODWORD(v63) = 0;
      if ( NtfsLookupInFileRecord(
             a1,
             (__int64)v21,
             &v21[1],
             *(_DWORD *)(v22 + 100),
             &v78,
             0LL,
             0,
             0LL,
             v63,
             (__int64)v86) )
      {
        NtfsDeleteAttributeRecord(a1, (__int64)v21, 7, (int **)v86);
        v67 = NtfsCreateScb(a1, (__int64)v21, *(_DWORD *)(v22 + 100), (const void **)&v78, 1, 0LL, 0LL);
      }
      if ( !ClfsLsnEqual(&v72, v21 + 27) )
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (__int64)v21,
          v50,
          v51,
          v62,
          0,
          (v21->offset.cidContainer & 0x100000) == 0,
          &v72,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      NtfsCheckpointCurrentTransaction(a1);
      if ( !v67 )
        goto LABEL_186;
      v52 = (__int64 *)&v67[28];
      v67[28].Next = 0LL;
      *((_QWORD *)&v67[1].Next + 1) = 0LL;
      v53 = *((_DWORD *)&v67[11].Next + 2);
      if ( (v53 & 0x20000) == 0 || (__int64)v67[2].Next >= 0 )
        goto LABEL_170;
      v54 = *v52;
      if ( *v52 > 0 )
        v54 = 0LL;
      if ( v54 <= *((_QWORD *)&v67[2].Next + 1) )
      {
LABEL_170:
        v67[2].Next = 0LL;
        if ( (*(_DWORD *)(&v67[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3230445LL);
        v59 = *((_DWORD *)&v67[11].Next + 2);
        if ( (v59 & 0x20000) == 0 )
          goto LABEL_185;
        Next = *v52;
        if ( *v52 >= 0 )
        {
          if ( *((__int64 *)&v67[2].Next + 1) <= 0 || v67[17].Next[1].Next && Next <= 0 )
            goto LABEL_185;
          if ( (v59 & 0x200) == 0 )
          {
LABEL_184:
            *v52 = 0LL;
LABEL_185:
            *((_QWORD *)&v67[2].Next + 1) = 0LL;
            LODWORD(v67[15].Next) = 0;
            LODWORD(v67[31].Next) |= 0x40u;
            LODWORD(v67[31].Next) &= 0xFFFFE5FF;
            goto LABEL_186;
          }
          v60 = Next == 0;
        }
        else
        {
          v60 = (*(_DWORD *)(&v67[11].Next + 1) & 0x200) == 0;
        }
        if ( !v60 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3230445LL);
        goto LABEL_184;
      }
      if ( (v53 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3230444LL);
      v55 = *((_DWORD *)&v67[11].Next + 2);
      if ( (v55 & 0x20000) != 0 )
      {
        v56 = *v52;
        if ( *v52 < v54 )
        {
          v57 = (*(_DWORD *)(&v67[11].Next + 1) & 0x200) == 0;
          goto LABEL_165;
        }
        if ( *((_QWORD *)&v67[2].Next + 1) > v54 )
        {
          Next = (__int64)v67[17].Next;
          if ( *(_QWORD *)(Next + 16) && v54 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v58 = (v54 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v58 < v56 )
            {
              if ( (v55 & 0x200) != 0 && v56 != v58 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3230444LL);
              *v52 = v58;
            }
            goto LABEL_169;
          }
          if ( (v55 & 0x200) == 0 )
            goto LABEL_168;
          v57 = v56 == v54;
LABEL_165:
          if ( !v57 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3230444LL);
LABEL_168:
          *v52 = v54;
        }
      }
LABEL_169:
      *((_QWORD *)&v67[2].Next + 1) = v54;
      goto LABEL_170;
    }
    v22 = a3;
    if ( TxfAlreadyWroteClr(a1, a2, *(_DWORD *)(a3 + 4), 1) )
    {
      v21 = *(const CLFS_LSN **)v70;
      if ( ClfsLsnLess(a2 + 37, (const CLFS_LSN *)(*(_QWORD *)v70 + 216LL)) )
      {
LABEL_38:
        v72 = a2[37];
        goto LABEL_39;
      }
    }
    else
    {
      v66 = *(_WORD *)a3;
      *(_WORD *)a3 = 65;
      v65 = 1;
      v79 = ((unsigned __int8)~LOBYTE(a2[2].offset.idxRecord) >> 3) & 4;
      v23 = *(_DWORD *)(a3 + 64);
      v83 = a3;
      v84 = v23;
      TxfTransWriteLogArray((__int64)a2, (__int64)&v83, 1u, v79, a1, 0, 1, 0, 0LL);
      v21 = *(const CLFS_LSN **)v70;
    }
    v9 = 1;
    goto LABEL_38;
  }
}
