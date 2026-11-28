/*
 * XREFs of TxfUndoCreateAttr @ 0x1C01E6718
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01DA74C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C004B5B8 (TxfAlreadyWroteClr.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00EF570 (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01808C0 (NtfsDeleteReparsePointInternal.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01D08F8 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall TxfUndoCreateAttr(__int64 a1, __int64 a2, __int64 a3, char a4, const CLFS_LSN *a5, CLFS_LSN *plsn1)
{
  char v9; // r12
  PSLIST_ENTRY Scb; // rsi
  const CLFS_LSN *v11; // r15
  WCHAR *v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  const CLFS_LSN *v21; // rbx
  CLFS_LSN v22; // rax
  int v23; // r9d
  int v24; // eax
  __int64 v25; // rcx
  int v26; // ecx
  unsigned __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // rax
  __int64 v30; // rdx
  int v31; // eax
  int v32; // ecx
  char v33; // si
  int v34; // r12d
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  int *v38; // roff
  int v39; // edx
  PSLIST_ENTRY v40; // rax
  unsigned int i; // ecx
  const CLFS_LSN *v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  int v45; // [rsp+20h] [rbp-168h]
  int v46; // [rsp+20h] [rbp-168h]
  char v47; // [rsp+70h] [rbp-118h]
  char v48; // [rsp+71h] [rbp-117h]
  __int16 v49; // [rsp+74h] [rbp-114h]
  PVOID Bcb; // [rsp+78h] [rbp-110h] BYREF
  _SLIST_ENTRY *v51; // [rsp+80h] [rbp-108h]
  int v52[2]; // [rsp+88h] [rbp-100h] BYREF
  CLFS_LSN v53; // [rsp+90h] [rbp-F8h] BYREF
  _RTL_AVL_TABLE *v54; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-E8h] BYREF
  unsigned int v56; // [rsp+A8h] [rbp-E0h]
  __int64 v57; // [rsp+B0h] [rbp-D8h] BYREF
  UNICODE_STRING v58; // [rsp+B8h] [rbp-D0h] BYREF
  int *v59; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-B0h] BYREF
  int v62; // [rsp+E0h] [rbp-A8h]
  __int64 v63; // [rsp+E8h] [rbp-A0h] BYREF
  int *v64[19]; // [rsp+F0h] [rbp-98h] BYREF
  int v65; // [rsp+198h] [rbp+10h] BYREF
  __int64 v66; // [rsp+1A0h] [rbp+18h]
  char v67; // [rsp+1A8h] [rbp+20h]

  v67 = a4;
  v66 = a3;
  v48 = 0;
  v9 = 0;
  v47 = 0;
  Scb = 0LL;
  v51 = 0LL;
  v65 = 0;
  Bcb = 0LL;
  v54 = 0LL;
  *(_QWORD *)v52 = 0LL;
  v55 = 0LL;
  v57 = 0LL;
  v11 = a5;
  if ( plsn1 )
    v11 = plsn1;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v58.MaximumLength = 2 * *(_WORD *)(a3 + 96);
    v58.Length = v58.MaximumLength;
    if ( v58.MaximumLength )
      v12 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    else
      v12 = 0LL;
    v58.Buffer = v12;
    v13 = TxfOpenFileCheckId(a1, a2, a3, a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v63, &v60);
    v15 = v13;
    if ( v13 < 0 )
    {
      if ( v67 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18961, "Status", v13);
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
          NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3230227);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3230228);
        ExRaiseStatus(-1073741566);
      }
      goto LABEL_111;
    }
    NtfsDecodeFileObject(a1, v60, (__int64)&v54, v52, (__int64)&v55, (__int64)&v57, 0);
    if ( !v67 )
    {
      v21 = *(const CLFS_LSN **)v52;
      if ( ClfsLsnLess(v11, (const CLFS_LSN *)(*(_QWORD *)v52 + 216LL)) )
      {
LABEL_40:
        if ( !v9 )
        {
LABEL_111:
          if ( v47 )
            NtfsCleanupAttributeContext(v14, v64);
          if ( v48 )
            *(_WORD *)a3 = v49;
          if ( Bcb )
            CcUnpinData(Bcb);
          return;
        }
        v25 = *(unsigned int *)(a3 + 100);
        if ( *(_DWORD *)(a3 + 100) == 128 )
        {
          if ( !v21[13].ullOffset )
          {
            NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, (__int64)v21, 0);
            NtfsReleaseFcb(a1, (__int64)v21);
          }
          NtfsAcquirePagingResourceExclusive(v25, (__int64)v21, 1u);
          for ( i = 0; ; ++i )
          {
            v56 = i;
            if ( i >= 2 )
              break;
            v42 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
            if ( !v42 || v42 == v21 )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = v21;
              break;
            }
          }
          NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
          if ( (*(_DWORD *)(v55 + 496) & 0x10000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3230367);
            NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230367LL);
          }
          memset(v64, 0, 0x58uLL);
          v47 = 1;
          if ( NtfsLookupInFileRecord(
                 a1,
                 (__int64)v21,
                 &v21[1],
                 *(_DWORD *)(a3 + 100),
                 &v58,
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)v64) )
          {
            NtfsDeleteAttributeRecord(a1, (__int64)v21, 7, v64);
            Scb = NtfsCreateScb(a1, (__int64)v21, *(_DWORD *)(a3 + 100), (const void **)&v58, 1, 0LL, 0LL);
            v51 = Scb;
          }
          if ( !ClfsLsnEqual(&v53, v21 + 27) )
            TxfUpdateTxfDataAttributeMembers(
              a1,
              (__int64)v21,
              v43,
              v44,
              v46,
              0,
              (v21->offset.cidContainer & 0x100000) == 0,
              &v53,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          NtfsCheckpointCurrentTransaction(a1);
          if ( Scb )
          {
            Scb[28].Next = 0LL;
            *((_QWORD *)&Scb[1].Next + 1) = 0LL;
            Scb[2].Next = 0LL;
            if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -4, 3230433);
              Scb = v51;
            }
            *((_QWORD *)&Scb[2].Next + 1) = 0LL;
            LODWORD(Scb[15].Next) = 0;
            LODWORD(Scb[31].Next) |= 0x40u;
            LODWORD(Scb[31].Next) &= 0xFFFFE5FF;
          }
          goto LABEL_111;
        }
        if ( *(_DWORD *)(a3 + 100) != 192 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19318, "Status", v25);
          v26 = *(_DWORD *)(a3 + 100);
          if ( v26 == -1073741801
            || (v27 = (unsigned int)(v26 + 1073741697), (unsigned int)v27 <= 0x22)
            && (v28 = 0x408000001LL, _bittest64(&v28, v27)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v26 == -1072037845
                 || v26 == -1073741202
                 || v26 == -1073741435
                 || v26 == -1073741496
                 || (v29 = (unsigned int)(v26 + 1073741667), (unsigned int)v29 <= 0x23)
                 && (v30 = 0x800000041LL, _bittest64(&v30, v29))
                 || (unsigned int)(v26 + 1073741811) <= 0x15 && (v31 = 2097219, _bittest(&v31, v26 + 1073741811))
                 || v26 == -2147483626
                 || v26 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1072103376, 3230583);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
        v32 = *(_DWORD *)(v55 + 496);
        if ( (v32 & 0x10000) != 0 )
        {
          LODWORD(plsn1) = -1073741202;
          goto LABEL_65;
        }
        if ( (v32 & 0x1000000) != 0 )
        {
          LODWORD(plsn1) = -1073741816;
LABEL_65:
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (NTSTATUS)plsn1, 3230458);
          NtfsRaiseStatusInternal(a1, (int)plsn1, 0, v52[0], 3230458LL);
        }
        memset(v64, 0, 0x58uLL);
        v47 = 1;
        v33 = NtfsLookupInFileRecord(a1, (__int64)v21, &v21[1], 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v64);
        if ( !v33 )
        {
          v34 = v65;
          goto LABEL_76;
        }
        NtfsMapAttributeValue(a1, (int)v21, &v59, &v65, &Bcb, v64);
        v34 = *v59;
        if ( v64[2] )
        {
          if ( !Bcb )
          {
LABEL_74:
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)&v54[1].DepthOfTree, 0);
            NtfsDeleteReparsePointInternal(a1, (__int64)v21, v34, 1, v64);
LABEL_76:
            if ( !ClfsLsnEqual(&v53, v21 + 27) )
              TxfUpdateTxfDataAttributeMembers(
                a1,
                (__int64)v21,
                v35,
                v36,
                v45,
                0,
                (v21->offset.cidContainer & 0x100000) == 0,
                &v53,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
            NtfsCheckpointCurrentTransaction(a1);
            LOBYTE(v14) = (*(_BYTE *)(a1 + 396) & 0x40) != 0;
            if ( ((unsigned __int8)v14 & ((*(_BYTE *)(a2 + 16) & 8) == 0)) != 0 )
              TxfClearTxnVisibleReparseIsoEntry(v54, v34, v21[1].ullOffset, 1);
            if ( v33 )
            {
              v21[21].offset.idxRecord |= 4u;
              v37 = v57;
              v38 = (int *)(v57 + 4);
              *(_DWORD *)(v57 + 4) |= 0x200000u;
              v39 = *v38;
              if ( (v21[20].offset.idxRecord & 0x10000000) == 0 )
                *(_DWORD *)(v37 + 4) = v39 | 0x400000;
              v40 = NtfsCreateScb(a1, (__int64)v21, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
              v14 = (__int64)v40;
              v51 = v40;
              if ( v40 )
              {
                v40[28].Next = 0LL;
                *((_QWORD *)&v40[1].Next + 1) = 0LL;
                v40[2].Next = 0LL;
                if ( (*(_DWORD *)(&v40[11].Next + 1) & 0x200) != 0 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, -4, 3230567);
                  v14 = (__int64)v51;
                }
                *(_QWORD *)(v14 + 40) = 0LL;
                *(_DWORD *)(v14 + 240) = 0;
                *(_DWORD *)(v14 + 496) |= 0x40u;
              }
            }
            goto LABEL_111;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v64[2] = (int *)Bcb;
        }
        Bcb = 0LL;
        goto LABEL_74;
      }
      v22 = *v11;
      v9 = 1;
LABEL_39:
      v53 = v22;
      goto LABEL_40;
    }
    if ( TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, *(_DWORD *)(a3 + 4), 1) )
    {
      v21 = *(const CLFS_LSN **)v52;
      if ( ClfsLsnLess((const CLFS_LSN *)(a2 + 296), (const CLFS_LSN *)(*(_QWORD *)v52 + 216LL)) )
      {
LABEL_38:
        v22 = *(CLFS_LSN *)(a2 + 296);
        goto LABEL_39;
      }
    }
    else
    {
      v49 = *(_WORD *)a3;
      *(_WORD *)a3 = 65;
      v48 = 1;
      v23 = ((unsigned __int8)~*(_BYTE *)(a2 + 16) >> 3) & 4;
      v24 = *(_DWORD *)(a3 + 64);
      v61 = a3;
      v62 = v24;
      TxfTransWriteLogArray(a2, (__int64)&v61, 1u, v23, a1, 0, 1, 0, 0LL);
      v21 = *(const CLFS_LSN **)v52;
    }
    v9 = 1;
    goto LABEL_38;
  }
}
