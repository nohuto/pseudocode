/*
 * XREFs of TxfRedoRemoveAttr @ 0x1C020D8A0
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C0170878 (NtfsDeleteReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01F9B04 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRemoveAttr(_QWORD *a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  WCHAR *v7; // rax
  __int64 Next; // rcx
  const CLFS_LSN *v9; // rdi
  unsigned int i; // eax
  const CLFS_LSN *v11; // rdx
  int v12; // ecx
  char v13; // si
  int v14; // r12d
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  PSLIST_ENTRY v20; // rax
  PSLIST_ENTRY v21; // rbx
  __int64 *v22; // r14
  int v23; // eax
  __int64 v24; // rsi
  int v25; // r8d
  signed __int64 v26; // rdx
  bool v27; // zf
  signed __int64 v28; // r15
  int v29; // edx
  bool v30; // zf
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // r9
  char v34; // r15
  int v35; // eax
  PSLIST_ENTRY Scb; // rax
  PSLIST_ENTRY v37; // rbx
  int v38; // eax
  __int64 v39; // rsi
  int v40; // r8d
  signed __int64 v41; // rdx
  bool v42; // zf
  signed __int64 v43; // r15
  int v44; // edx
  bool v45; // zf
  int v46; // [rsp+20h] [rbp-148h]
  int v47; // [rsp+20h] [rbp-148h]
  char v48; // [rsp+70h] [rbp-F8h]
  unsigned int v49; // [rsp+74h] [rbp-F4h]
  PSLIST_ENTRY v50; // [rsp+78h] [rbp-F0h]
  PVOID Bcb; // [rsp+80h] [rbp-E8h] BYREF
  const CLFS_LSN *v52; // [rsp+88h] [rbp-E0h] BYREF
  unsigned int v53; // [rsp+90h] [rbp-D8h]
  __int64 v54; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-C0h] BYREF
  UNICODE_STRING v57; // [rsp+B0h] [rbp-B8h] BYREF
  _DWORD v58[2]; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-A0h] BYREF
  int *v60; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v62[12]; // [rsp+E0h] [rbp-88h] BYREF

  v55 = 0LL;
  v52 = 0LL;
  v54 = 0LL;
  v56 = 0LL;
  v48 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  v57.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v57.Length = v57.MaximumLength;
  if ( v57.MaximumLength )
    v7 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v7 = 0LL;
  v57.Buffer = v7;
  if ( (int)TxfOpenFileCheckId((__int64)a1, a2, a3, a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v61, &v59) < 0 )
    goto LABEL_132;
  NtfsDecodeFileObject((__int64)a1, v59, (__int64)&v55, &v52, (__int64)&v54, (__int64)&v56, 0);
  v9 = v52;
  if ( v52[13].ullOffset )
  {
    NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v52, 1u);
    for ( i = 0; ; ++i )
    {
      v53 = i;
      if ( i >= 2 )
        break;
      v11 = (const CLFS_LSN *)a1[i + 5];
      if ( !v11 || v11 == v9 )
      {
        a1[i + 5] = v9;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v9, 0LL, 0);
  v12 = *(_DWORD *)(v54 + 496);
  if ( (v12 & 0x10000) != 0 )
  {
    v49 = -1073741202;
    goto LABEL_18;
  }
  if ( (v12 & 0x1000000) != 0 )
  {
    v49 = -1073741816;
LABEL_18:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v49, 3232691LL);
    NtfsRaiseStatusInternal((__int64)a1, v49, 0, (int)v52, 3232691LL);
  }
  if ( ClfsLsnLess(a4, v9 + 28) )
    goto LABEL_132;
  Next = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) == 128 )
  {
    memset(v62, 0, 0x58uLL);
    v48 = 1;
    v34 = NtfsLookupInFileRecord((__int64)a1, (__int64)v9, &v9[1], 128, &v57, 0LL, 1, 0LL, 0, (__int64)v62);
    if ( v34 )
      NtfsDeleteAttributeRecord(a1, (__int64)v9, 7, (int **)v62);
    if ( !a4 || (v35 = 1, (v9->offset.cidContainer & 0x100000) != 0) )
      v35 = 0;
    TxfUpdateTxfDataAttributeMembers((__int64)a1, (__int64)v9, v32, v33, v47, 0, v35, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    if ( !v34 )
      goto LABEL_132;
    Scb = NtfsCreateScb((__int64)a1, (__int64)v9, *(_DWORD *)(a3 + 100), (const void **)&v57, 1, 0LL, 0LL);
    v37 = Scb;
    v50 = Scb;
    if ( !Scb )
      goto LABEL_132;
    v22 = (__int64 *)&Scb[28];
    Scb[28].Next = 0LL;
    *((_QWORD *)&Scb[1].Next + 1) = 0LL;
    v38 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v38 & 0x20000) == 0 || (__int64)v37[2].Next >= 0 )
      goto LABEL_115;
    v39 = *v22;
    if ( *v22 > 0 )
      v39 = 0LL;
    if ( v39 <= *((_QWORD *)&v37[2].Next + 1) )
    {
LABEL_115:
      v50[2].Next = 0LL;
      if ( (*(_DWORD *)(&v37[11].Next + 1) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232768LL);
      v44 = *((_DWORD *)&v37[11].Next + 2);
      if ( (v44 & 0x20000) == 0 )
        goto LABEL_131;
      Next = *v22;
      if ( *v22 >= 0 )
      {
        if ( *((__int64 *)&v50[2].Next + 1) <= 0 || v50[17].Next[1].Next && Next <= 0 )
          goto LABEL_131;
        if ( (v44 & 0x200) == 0 )
          goto LABEL_130;
        v45 = Next == 0;
      }
      else
      {
        v45 = (*(_DWORD *)(&v37[11].Next + 1) & 0x200) == 0;
      }
      if ( !v45 && (_BYTE)NtfsStatusDebugFlags )
      {
        v31 = 3232768LL;
LABEL_129:
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, v31);
        goto LABEL_130;
      }
      goto LABEL_130;
    }
    if ( (v38 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232767LL);
    v40 = *((_DWORD *)&v37[11].Next + 2);
    if ( (v40 & 0x20000) != 0 )
    {
      v41 = *v22;
      if ( *v22 < v39 )
      {
        v42 = (*(_DWORD *)(&v37[11].Next + 1) & 0x200) == 0;
        goto LABEL_110;
      }
      if ( *((_QWORD *)&v37[2].Next + 1) > v39 )
      {
        Next = (__int64)v50[17].Next;
        if ( *(_QWORD *)(Next + 16) && v39 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v43 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v43 < v41 )
          {
            if ( (v40 & 0x200) != 0 && v41 != v43 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232767LL);
            *v22 = v43;
          }
          goto LABEL_114;
        }
        if ( (v40 & 0x200) == 0 )
          goto LABEL_113;
        v42 = v41 == v39;
LABEL_110:
        if ( !v42 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232767LL);
LABEL_113:
        *v22 = v39;
      }
    }
LABEL_114:
    *((_QWORD *)&v37[2].Next + 1) = v39;
    goto LABEL_115;
  }
  if ( *(_DWORD *)(a3 + 100) != 192 )
    goto LABEL_132;
  memset(v62, 0, 0x58uLL);
  v48 = 1;
  v13 = NtfsLookupInFileRecord((__int64)a1, (__int64)v9, &v9[1], 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
  if ( v13 )
  {
    NtfsMapAttributeValue((__int64)a1, (int)v9, &v60, v58, &Bcb, (int **)v62);
    v14 = *v60;
    v58[1] = *v60;
    if ( v62[2] )
    {
      if ( !Bcb )
      {
LABEL_30:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v55 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, (__int64)v9, v14, 1, (int **)v62);
        goto LABEL_31;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v62[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_30;
  }
LABEL_31:
  if ( !ClfsLsnEqual(a4, v9 + 28) )
  {
    if ( !a4 || (v17 = 1, (v9->offset.cidContainer & 0x100000) != 0) )
      v17 = 0;
    TxfUpdateTxfDataAttributeMembers((__int64)a1, (__int64)v9, v15, v16, v46, 0, v17, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v13 )
  {
    v18 = v56;
    _InterlockedOr((volatile signed __int32 *)(v56 + 4), 0x200000u);
    v19 = (__int64)v52;
    if ( (v52[20].offset.idxRecord & 0x10000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v18 + 4), 0x400000u);
      v19 = (__int64)v52;
    }
    v20 = NtfsCreateScb((__int64)a1, v19, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v21 = v20;
    v50 = v20;
    if ( v20 )
    {
      v22 = (__int64 *)&v20[28];
      v20[28].Next = 0LL;
      *((_QWORD *)&v20[1].Next + 1) = 0LL;
      v23 = *((_DWORD *)&v20[11].Next + 2);
      if ( (v23 & 0x20000) == 0 || (__int64)v21[2].Next >= 0 )
        goto LABEL_67;
      v24 = *v22;
      if ( *v22 > 0 )
        v24 = 0LL;
      if ( v24 <= *((_QWORD *)&v21[2].Next + 1) )
        goto LABEL_67;
      if ( (v23 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232871LL);
      v25 = *((_DWORD *)&v21[11].Next + 2);
      if ( (v25 & 0x20000) != 0 )
      {
        v26 = *v22;
        if ( *v22 < v24 )
        {
          v27 = (*(_DWORD *)(&v21[11].Next + 1) & 0x200) == 0;
          goto LABEL_62;
        }
        if ( *((_QWORD *)&v21[2].Next + 1) > v24 )
        {
          Next = (__int64)v50[17].Next;
          if ( *(_QWORD *)(Next + 16) && v24 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v28 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v28 < v26 )
            {
              if ( (v25 & 0x200) != 0 && v26 != v28 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232871LL);
              *v22 = v28;
            }
            goto LABEL_66;
          }
          if ( (v25 & 0x200) == 0 )
            goto LABEL_65;
          v27 = v26 == v24;
LABEL_62:
          if ( !v27 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232871LL);
LABEL_65:
          *v22 = v24;
        }
      }
LABEL_66:
      *((_QWORD *)&v21[2].Next + 1) = v24;
LABEL_67:
      v50[2].Next = 0LL;
      if ( (*(_DWORD *)(&v21[11].Next + 1) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232872LL);
      v29 = *((_DWORD *)&v21[11].Next + 2);
      if ( (v29 & 0x20000) == 0 )
        goto LABEL_131;
      Next = *v22;
      if ( *v22 < 0 )
      {
        v30 = (*(_DWORD *)(&v21[11].Next + 1) & 0x200) == 0;
        goto LABEL_78;
      }
      if ( *((__int64 *)&v50[2].Next + 1) <= 0 || v50[17].Next[1].Next && Next <= 0 )
        goto LABEL_131;
      if ( (v29 & 0x200) != 0 )
      {
        v30 = Next == 0;
LABEL_78:
        if ( v30 || !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_130;
        v31 = 3232872LL;
        goto LABEL_129;
      }
LABEL_130:
      *v22 = 0LL;
LABEL_131:
      *((_QWORD *)&v50[2].Next + 1) = 0LL;
      LODWORD(v50[15].Next) = 0;
      LODWORD(v50[31].Next) |= 0x40u;
    }
  }
LABEL_132:
  if ( v48 )
    NtfsCleanupAttributeContext(Next, v62);
  if ( Bcb )
    CcUnpinData(Bcb);
}
