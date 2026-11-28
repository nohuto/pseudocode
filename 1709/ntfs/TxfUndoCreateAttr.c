/*
 * XREFs of TxfUndoCreateAttr @ 0x1C021659C
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C02094D8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C00525BC (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A9C0C (NtfsAddPagingIoToFcb.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C0170878 (NtfsDeleteReparsePointInternal.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01FF0AC (TxfClearTxnVisibleReparseIsoEntry.c)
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
  int v24; // ecx
  unsigned __int64 v25; // rax
  __int64 v26; // rdx
  unsigned __int64 v27; // rax
  __int64 v28; // rdx
  int v29; // eax
  int v30; // ecx
  char v31; // si
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rdx
  PSLIST_ENTRY Scb; // rax
  PSLIST_ENTRY v37; // rbx
  __int64 *v38; // r14
  int v39; // eax
  __int64 v40; // rsi
  int v41; // r8d
  signed __int64 v42; // rdx
  bool v43; // zf
  signed __int64 v44; // r15
  int v45; // edx
  bool v46; // zf
  unsigned int i; // eax
  const CLFS_LSN *v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 *v51; // r14
  int v52; // eax
  __int64 v53; // rsi
  int v54; // r8d
  signed __int64 v55; // rdx
  bool v56; // zf
  signed __int64 v57; // r15
  int v58; // edx
  bool v59; // zf
  int v60; // [rsp+20h] [rbp-168h]
  int v61; // [rsp+20h] [rbp-168h]
  char v62; // [rsp+70h] [rbp-118h]
  char v63; // [rsp+71h] [rbp-117h]
  __int16 v64; // [rsp+74h] [rbp-114h]
  PSLIST_ENTRY v65; // [rsp+78h] [rbp-110h]
  PSLIST_ENTRY v66; // [rsp+78h] [rbp-110h]
  unsigned int v67; // [rsp+80h] [rbp-108h]
  const CLFS_LSN *v68; // [rsp+88h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp-F8h] BYREF
  CLFS_LSN v70; // [rsp+98h] [rbp-F0h] BYREF
  int v71; // [rsp+A0h] [rbp-E8h]
  unsigned int v72; // [rsp+A4h] [rbp-E4h]
  __int64 v73; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v74; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v75; // [rsp+B8h] [rbp-D0h] BYREF
  UNICODE_STRING v76; // [rsp+C0h] [rbp-C8h] BYREF
  int v77; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v78; // [rsp+D8h] [rbp-B0h] BYREF
  int *v79; // [rsp+E0h] [rbp-A8h] BYREF
  CLFS_WRITE_ENTRY v80; // [rsp+E8h] [rbp-A0h] BYREF
  __int64 v81; // [rsp+F8h] [rbp-90h] BYREF
  __int64 v82[12]; // [rsp+100h] [rbp-88h] BYREF

  v63 = 0;
  v9 = 0;
  v62 = 0;
  v65 = 0LL;
  v10 = 0;
  v71 = 0;
  Bcb = 0LL;
  v73 = 0LL;
  v68 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v11 = a6;
  if ( !a6 )
    v11 = plsn1;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v76.MaximumLength = 2 * *((_WORD *)a3 + 48);
    v76.Length = v76.MaximumLength;
    if ( v76.MaximumLength )
      v12 = (WCHAR *)((char *)a3 + *((unsigned __int16 *)a3 + 49));
    else
      v12 = 0LL;
    v76.Buffer = v12;
    v13 = TxfOpenFileCheckId(a1, a2, (__int64)a3, (__int64)(a3 + 20), 0LL, 2, *((_BYTE *)a3 + 74) & 8, 0LL, &v81, &v78);
    v15 = v13;
    if ( v13 < 0 )
    {
      if ( a4 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18945, "Status", v13);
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
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3230211LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3230212LL);
        ExRaiseStatus(-1073741566);
      }
      goto LABEL_185;
    }
    NtfsDecodeFileObject(a1, v78, (__int64)&v73, &v68, (__int64)&v74, (__int64)&v75, 0);
    if ( !a4 )
    {
      v21 = v68;
      if ( !ClfsLsnLess(v11, v68 + 28) )
      {
        v70 = *v11;
        v9 = 1;
      }
      v22 = a3;
LABEL_39:
      if ( !v9 )
      {
LABEL_185:
        if ( v62 )
          NtfsCleanupAttributeContext(Next, v82);
        if ( v63 )
          *(_WORD *)a3 = v64;
        if ( Bcb )
          CcUnpinData(Bcb);
        return;
      }
      if ( v22[25] != 128 )
      {
        if ( v22[25] != 192 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19302, "Status", v22[25]);
          v24 = v22[25];
          if ( v24 == -1073741801
            || (v25 = (unsigned int)(v24 + 1073741697), (unsigned int)v25 <= 0x22)
            && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v24 == -1072037845
                 || v24 == -1073741202
                 || v24 == -1073741435
                 || v24 == -1073741496
                 || (v27 = (unsigned int)(v24 + 1073741667), (unsigned int)v27 <= 0x23)
                 && (v28 = 0x800000041LL, _bittest64(&v28, v27))
                 || (unsigned int)(v24 + 1073741811) <= 0x15 && (v29 = 2097219, _bittest(&v29, v24 + 1073741811))
                 || v24 == -2147483626
                 || v24 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863920LL, 3230567LL);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
        v30 = *(_DWORD *)(v74 + 496);
        if ( (v30 & 0x10000) != 0 )
        {
          v67 = -1073741202;
          goto LABEL_64;
        }
        if ( (v30 & 0x1000000) != 0 )
        {
          v67 = -1073741816;
LABEL_64:
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v67, 3230442LL);
          NtfsRaiseStatusInternal(a1, v67, 0, (int)v68, 3230442LL);
        }
        memset(v82, 0, 0x58uLL);
        v62 = 1;
        v31 = NtfsLookupInFileRecord(a1, (__int64)v21, &v21[1], 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v82);
        if ( !v31 )
        {
LABEL_74:
          if ( !ClfsLsnEqual(&v70, v21 + 28) )
            TxfUpdateTxfDataAttributeMembers(
              a1,
              (__int64)v21,
              v32,
              v33,
              v60,
              0,
              (v21->offset.cidContainer & 0x100000) == 0,
              &v70,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          NtfsCheckpointCurrentTransaction(a1);
          LOBYTE(Next) = (*(_BYTE *)(a1 + 396) & 0x40) != 0;
          if ( ((unsigned __int8)Next & ((*(_BYTE *)(a2 + 16) & 8) == 0)) != 0 )
            TxfClearTxnVisibleReparseIsoEntry(v73, v10, v21[1].ullOffset, 1);
          if ( !v31 )
            goto LABEL_185;
          v21[21].offset.idxRecord |= 4u;
          v34 = v75;
          _InterlockedOr((volatile signed __int32 *)(v75 + 4), 0x200000u);
          v35 = (__int64)v68;
          if ( (v68[20].offset.idxRecord & 0x10000000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v34 + 4), 0x400000u);
            v35 = (__int64)v68;
          }
          Scb = NtfsCreateScb(a1, v35, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
          v37 = Scb;
          v66 = Scb;
          if ( !Scb )
            goto LABEL_185;
          v38 = (__int64 *)&Scb[28];
          Scb[28].Next = 0LL;
          *((_QWORD *)&Scb[1].Next + 1) = 0LL;
          v39 = *((_DWORD *)&Scb[11].Next + 2);
          if ( (v39 & 0x20000) == 0 || (__int64)v37[2].Next >= 0 )
            goto LABEL_109;
          v40 = *v38;
          if ( *v38 > 0 )
            v40 = 0LL;
          if ( v40 <= *((_QWORD *)&v37[2].Next + 1) )
          {
LABEL_109:
            v66[2].Next = 0LL;
            if ( (*(_DWORD *)(&v37[11].Next + 1) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3230551LL);
            v45 = *((_DWORD *)&v37[11].Next + 2);
            if ( (v45 & 0x20000) == 0 )
              goto LABEL_124;
            Next = *v38;
            if ( *v38 >= 0 )
            {
              if ( *((__int64 *)&v66[2].Next + 1) <= 0 || v66[17].Next[1].Next && Next <= 0 )
                goto LABEL_124;
              if ( (v45 & 0x200) == 0 )
              {
LABEL_123:
                *v38 = 0LL;
LABEL_124:
                *((_QWORD *)&v66[2].Next + 1) = 0LL;
                LODWORD(v66[15].Next) = 0;
                LODWORD(v66[31].Next) |= 0x40u;
                goto LABEL_185;
              }
              v46 = Next == 0;
            }
            else
            {
              v46 = (*(_DWORD *)(&v37[11].Next + 1) & 0x200) == 0;
            }
            if ( !v46 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230551LL);
            goto LABEL_123;
          }
          if ( (v39 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3230550LL);
          v41 = *((_DWORD *)&v37[11].Next + 2);
          if ( (v41 & 0x20000) != 0 )
          {
            v42 = *v38;
            if ( *v38 < v40 )
            {
              v43 = (*(_DWORD *)(&v37[11].Next + 1) & 0x200) == 0;
              goto LABEL_104;
            }
            if ( *((_QWORD *)&v37[2].Next + 1) > v40 )
            {
              Next = (__int64)v66[17].Next;
              if ( *(_QWORD *)(Next + 16) && v40 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v44 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v44 < v42 )
                {
                  if ( (v41 & 0x200) != 0 && v42 != v44 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230550LL);
                  *v38 = v44;
                }
                goto LABEL_108;
              }
              if ( (v41 & 0x200) == 0 )
                goto LABEL_107;
              v43 = v42 == v40;
LABEL_104:
              if ( !v43 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230550LL);
LABEL_107:
              *v38 = v40;
            }
          }
LABEL_108:
          *((_QWORD *)&v37[2].Next + 1) = v40;
          goto LABEL_109;
        }
        NtfsMapAttributeValue(a1, (int)v21, &v79, &v77, &Bcb, (int **)v82);
        v10 = *v79;
        v71 = *v79;
        if ( v82[2] )
        {
          if ( !Bcb )
          {
LABEL_73:
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v73 + 152), 0);
            NtfsDeleteReparsePointInternal((_QWORD *)a1, (__int64)v21, v10, 1, (int **)v82);
            goto LABEL_74;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v82[2] = (__int64)Bcb;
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
      NtfsAcquirePagingResourceExclusive(a1, (__int64)v21, 1u);
      for ( i = 0; ; ++i )
      {
        v72 = i;
        if ( i >= 2 )
          break;
        v48 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
        if ( !v48 || v48 == v21 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v21;
          break;
        }
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
      if ( (*(_DWORD *)(v74 + 496) & 0x10000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3230351LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230351LL);
      }
      memset(v82, 0, 0x58uLL);
      v62 = 1;
      if ( NtfsLookupInFileRecord(a1, (__int64)v21, &v21[1], v22[25], &v76, 0LL, 0, 0LL, 0, (__int64)v82) )
      {
        NtfsDeleteAttributeRecord((_QWORD *)a1, (__int64)v21, 7, (int **)v82);
        v65 = NtfsCreateScb(a1, (__int64)v21, v22[25], (const void **)&v76, 1, 0LL, 0LL);
      }
      if ( !ClfsLsnEqual(&v70, v21 + 28) )
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (__int64)v21,
          v49,
          v50,
          v61,
          0,
          (v21->offset.cidContainer & 0x100000) == 0,
          &v70,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      NtfsCheckpointCurrentTransaction(a1);
      if ( !v65 )
        goto LABEL_185;
      v51 = (__int64 *)&v65[28];
      v65[28].Next = 0LL;
      *((_QWORD *)&v65[1].Next + 1) = 0LL;
      v52 = *((_DWORD *)&v65[11].Next + 2);
      if ( (v52 & 0x20000) == 0 || (__int64)v65[2].Next >= 0 )
        goto LABEL_169;
      v53 = *v51;
      if ( *v51 > 0 )
        v53 = 0LL;
      if ( v53 <= *((_QWORD *)&v65[2].Next + 1) )
      {
LABEL_169:
        v65[2].Next = 0LL;
        if ( (*(_DWORD *)(&v65[11].Next + 1) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3230417LL);
        v58 = *((_DWORD *)&v65[11].Next + 2);
        if ( (v58 & 0x20000) == 0 )
          goto LABEL_184;
        Next = *v51;
        if ( *v51 >= 0 )
        {
          if ( *((__int64 *)&v65[2].Next + 1) <= 0 || v65[17].Next[1].Next && Next <= 0 )
            goto LABEL_184;
          if ( (v58 & 0x200) == 0 )
          {
LABEL_183:
            *v51 = 0LL;
LABEL_184:
            *((_QWORD *)&v65[2].Next + 1) = 0LL;
            LODWORD(v65[15].Next) = 0;
            LODWORD(v65[31].Next) |= 0x40u;
            LODWORD(v65[31].Next) &= 0xFFFFE5FF;
            goto LABEL_185;
          }
          v59 = Next == 0;
        }
        else
        {
          v59 = (*(_DWORD *)(&v65[11].Next + 1) & 0x200) == 0;
        }
        if ( !v59 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230417LL);
        goto LABEL_183;
      }
      if ( (v52 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3230416LL);
      v54 = *((_DWORD *)&v65[11].Next + 2);
      if ( (v54 & 0x20000) != 0 )
      {
        v55 = *v51;
        if ( *v51 < v53 )
        {
          v56 = (*(_DWORD *)(&v65[11].Next + 1) & 0x200) == 0;
          goto LABEL_164;
        }
        if ( *((_QWORD *)&v65[2].Next + 1) > v53 )
        {
          Next = (__int64)v65[17].Next;
          if ( *(_QWORD *)(Next + 16) && v53 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v57 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v57 < v55 )
            {
              if ( (v54 & 0x200) != 0 && v55 != v57 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230416LL);
              *v51 = v57;
            }
            goto LABEL_168;
          }
          if ( (v54 & 0x200) == 0 )
            goto LABEL_167;
          v56 = v55 == v53;
LABEL_164:
          if ( !v56 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230416LL);
LABEL_167:
          *v51 = v53;
        }
      }
LABEL_168:
      *((_QWORD *)&v65[2].Next + 1) = v53;
      goto LABEL_169;
    }
    v22 = a3;
    if ( TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, a3[1], 1) )
    {
      v21 = v68;
      if ( ClfsLsnLess((const CLFS_LSN *)(a2 + 296), v68 + 28) )
      {
LABEL_38:
        v70 = *(CLFS_LSN *)(a2 + 296);
        goto LABEL_39;
      }
    }
    else
    {
      v64 = *(_WORD *)a3;
      *(_WORD *)a3 = 65;
      v63 = 1;
      v23 = a3[16];
      v80.Buffer = a3;
      v80.ByteLength = v23;
      TxfTransWriteLogArray(a2, &v80, 1u, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL);
      v21 = v68;
    }
    v9 = 1;
    goto LABEL_38;
  }
}
