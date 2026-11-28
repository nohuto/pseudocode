/*
 * XREFs of TxfRedoRemoveAttr @ 0x1C01EE2A4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01766CC (NtfsDeleteReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01D1414 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRemoveAttr(_QWORD *a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  WCHAR *v7; // rax
  __int64 Next; // rcx
  __int64 v9; // rcx
  const CLFS_LSN *v10; // rdi
  unsigned int i; // ecx
  const CLFS_LSN *v12; // rdx
  int v13; // ecx
  char v14; // si
  int v15; // r12d
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  PSLIST_ENTRY v21; // rax
  PSLIST_ENTRY v22; // rbx
  __int64 *v23; // r14
  int v24; // eax
  __int64 v25; // rsi
  int v26; // r8d
  signed __int64 v27; // rdx
  bool v28; // zf
  signed __int64 v29; // r15
  int v30; // edx
  bool v31; // zf
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // r9
  char v35; // r15
  int v36; // eax
  PSLIST_ENTRY Scb; // rax
  PSLIST_ENTRY v38; // rbx
  int v39; // eax
  __int64 v40; // rsi
  int v41; // r8d
  signed __int64 v42; // rdx
  bool v43; // zf
  signed __int64 v44; // r15
  int v45; // edx
  bool v46; // zf
  int v47; // [rsp+20h] [rbp-148h]
  int v48; // [rsp+20h] [rbp-148h]
  size_t v49; // [rsp+40h] [rbp-128h]
  char v50; // [rsp+70h] [rbp-F8h]
  unsigned __int32 v51; // [rsp+74h] [rbp-F4h]
  PSLIST_ENTRY v52; // [rsp+78h] [rbp-F0h]
  PVOID Bcb; // [rsp+80h] [rbp-E8h] BYREF
  int v54[2]; // [rsp+88h] [rbp-E0h] BYREF
  unsigned int v55; // [rsp+90h] [rbp-D8h]
  __int64 v56; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-C0h] BYREF
  UNICODE_STRING v59; // [rsp+B0h] [rbp-B8h] BYREF
  _DWORD v60[2]; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v61; // [rsp+C8h] [rbp-A0h] BYREF
  int *v62; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v63; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v64[12]; // [rsp+E0h] [rbp-88h] BYREF

  v57 = 0LL;
  *(_QWORD *)v54 = 0LL;
  v56 = 0LL;
  v58 = 0LL;
  v50 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  v59.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v59.Length = v59.MaximumLength;
  if ( v59.MaximumLength )
    v7 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v7 = 0LL;
  v59.Buffer = v7;
  if ( (int)TxfOpenFileCheckId((__int64)a1, a2, a3, a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v63, &v61) < 0 )
    goto LABEL_132;
  NtfsDecodeFileObject((__int64)a1, v61, (__int64)&v57, v54, (__int64)&v56, (__int64)&v58, 0);
  v10 = *(const CLFS_LSN **)v54;
  if ( *(_QWORD *)(*(_QWORD *)v54 + 104LL) )
  {
    NtfsAcquirePagingResourceExclusive(v9, *(__int64 *)v54, 1u);
    for ( i = 0; ; ++i )
    {
      v55 = i;
      if ( i >= 2 )
        break;
      v12 = (const CLFS_LSN *)a1[i + 5];
      if ( !v12 || v12 == v10 )
      {
        a1[i + 5] = v10;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v10, 0LL, 0);
  v13 = *(_DWORD *)(v56 + 496);
  if ( (v13 & 0x10000) != 0 )
  {
    v51 = -1073741202;
    goto LABEL_18;
  }
  if ( (v13 & 0x1000000) != 0 )
  {
    v51 = -1073741816;
LABEL_18:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v51, 3232737LL);
    NtfsRaiseStatusInternal((__int64)a1, v51, 0, v54[0], 3232737LL);
  }
  if ( ClfsLsnLess(a4, v10 + 27) )
    goto LABEL_132;
  Next = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) == 128 )
  {
    memset(v64, 0, 0x58uLL);
    v50 = 1;
    LODWORD(v49) = 0;
    v35 = NtfsLookupInFileRecord((__int64)a1, (__int64)v10, &v10[1], 0x80u, &v59, 0LL, 1, 0LL, v49, (__int64)v64);
    if ( v35 )
      NtfsDeleteAttributeRecord((__int64)a1, (__int64)v10, 7, (int **)v64);
    if ( !a4 || (v36 = 1, (v10->offset.cidContainer & 0x100000) != 0) )
      v36 = 0;
    TxfUpdateTxfDataAttributeMembers((__int64)a1, (__int64)v10, v33, v34, v48, 0, v36, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    if ( !v35 )
      goto LABEL_132;
    Scb = NtfsCreateScb((__int64)a1, (__int64)v10, *(_DWORD *)(a3 + 100), (const void **)&v59, 1, 0LL, 0LL);
    v38 = Scb;
    v52 = Scb;
    if ( !Scb )
      goto LABEL_132;
    v23 = (__int64 *)&Scb[28];
    Scb[28].Next = 0LL;
    *((_QWORD *)&Scb[1].Next + 1) = 0LL;
    v39 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v39 & 0x20000) == 0 || (__int64)v38[2].Next >= 0 )
      goto LABEL_115;
    v40 = *v23;
    if ( *v23 > 0 )
      v40 = 0LL;
    if ( v40 <= *((_QWORD *)&v38[2].Next + 1) )
    {
LABEL_115:
      v52[2].Next = 0LL;
      if ( (*(_DWORD *)(&v38[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3232814LL);
      v45 = *((_DWORD *)&v38[11].Next + 2);
      if ( (v45 & 0x20000) == 0 )
        goto LABEL_131;
      Next = *v23;
      if ( *v23 >= 0 )
      {
        if ( *((__int64 *)&v52[2].Next + 1) <= 0 || v52[17].Next[1].Next && Next <= 0 )
          goto LABEL_131;
        if ( (v45 & 0x200) == 0 )
          goto LABEL_130;
        v46 = Next == 0;
      }
      else
      {
        v46 = (*(_DWORD *)(&v38[11].Next + 1) & 0x200) == 0;
      }
      if ( !v46 && NtfsStatusDebugFlags )
      {
        v32 = 3232814LL;
LABEL_129:
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, v32);
        goto LABEL_130;
      }
      goto LABEL_130;
    }
    if ( (v39 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3232813LL);
    v41 = *((_DWORD *)&v38[11].Next + 2);
    if ( (v41 & 0x20000) != 0 )
    {
      v42 = *v23;
      if ( *v23 < v40 )
      {
        v43 = (*(_DWORD *)(&v38[11].Next + 1) & 0x200) == 0;
        goto LABEL_110;
      }
      if ( *((_QWORD *)&v38[2].Next + 1) > v40 )
      {
        Next = (__int64)v52[17].Next;
        if ( *(_QWORD *)(Next + 16) && v40 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v44 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v44 < v42 )
          {
            if ( (v41 & 0x200) != 0 && v42 != v44 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232813LL);
            *v23 = v44;
          }
          goto LABEL_114;
        }
        if ( (v41 & 0x200) == 0 )
          goto LABEL_113;
        v43 = v42 == v40;
LABEL_110:
        if ( !v43 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232813LL);
LABEL_113:
        *v23 = v40;
      }
    }
LABEL_114:
    *((_QWORD *)&v38[2].Next + 1) = v40;
    goto LABEL_115;
  }
  if ( *(_DWORD *)(a3 + 100) != 192 )
    goto LABEL_132;
  memset(v64, 0, 0x58uLL);
  v50 = 1;
  LODWORD(v49) = 0;
  v14 = NtfsLookupInFileRecord((__int64)a1, (__int64)v10, &v10[1], 0xC0u, 0LL, 0LL, 0, 0LL, v49, (__int64)v64);
  if ( v14 )
  {
    NtfsMapAttributeValue((__int64)a1, (int)v10, &v62, v60, &Bcb, (int **)v64);
    v15 = *v62;
    v60[1] = *v62;
    if ( v64[2] )
    {
      if ( !Bcb )
      {
LABEL_30:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v57 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, (__int64)v10, v15, 1, (int **)v64);
        goto LABEL_31;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v64[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_30;
  }
LABEL_31:
  if ( !ClfsLsnEqual(a4, v10 + 27) )
  {
    if ( !a4 || (v18 = 1, (v10->offset.cidContainer & 0x100000) != 0) )
      v18 = 0;
    TxfUpdateTxfDataAttributeMembers((__int64)a1, (__int64)v10, v16, v17, v47, 0, v18, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v14 )
  {
    v19 = v58;
    _InterlockedOr((volatile signed __int32 *)(v58 + 4), 0x200000u);
    v20 = *(_QWORD *)v54;
    if ( (*(_DWORD *)(*(_QWORD *)v54 + 160LL) & 0x10000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v19 + 4), 0x400000u);
      v20 = *(_QWORD *)v54;
    }
    v21 = NtfsCreateScb((__int64)a1, v20, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v22 = v21;
    v52 = v21;
    if ( v21 )
    {
      v23 = (__int64 *)&v21[28];
      v21[28].Next = 0LL;
      *((_QWORD *)&v21[1].Next + 1) = 0LL;
      v24 = *((_DWORD *)&v21[11].Next + 2);
      if ( (v24 & 0x20000) == 0 || (__int64)v22[2].Next >= 0 )
        goto LABEL_67;
      v25 = *v23;
      if ( *v23 > 0 )
        v25 = 0LL;
      if ( v25 <= *((_QWORD *)&v22[2].Next + 1) )
        goto LABEL_67;
      if ( (v24 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3232917LL);
      v26 = *((_DWORD *)&v22[11].Next + 2);
      if ( (v26 & 0x20000) != 0 )
      {
        v27 = *v23;
        if ( *v23 < v25 )
        {
          v28 = (*(_DWORD *)(&v22[11].Next + 1) & 0x200) == 0;
          goto LABEL_62;
        }
        if ( *((_QWORD *)&v22[2].Next + 1) > v25 )
        {
          Next = (__int64)v52[17].Next;
          if ( *(_QWORD *)(Next + 16) && v25 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v29 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v29 < v27 )
            {
              if ( (v26 & 0x200) != 0 && v27 != v29 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232917LL);
              *v23 = v29;
            }
            goto LABEL_66;
          }
          if ( (v26 & 0x200) == 0 )
            goto LABEL_65;
          v28 = v27 == v25;
LABEL_62:
          if ( !v28 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232917LL);
LABEL_65:
          *v23 = v25;
        }
      }
LABEL_66:
      *((_QWORD *)&v22[2].Next + 1) = v25;
LABEL_67:
      v52[2].Next = 0LL;
      if ( (*(_DWORD *)(&v22[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3232918LL);
      v30 = *((_DWORD *)&v22[11].Next + 2);
      if ( (v30 & 0x20000) == 0 )
        goto LABEL_131;
      Next = *v23;
      if ( *v23 < 0 )
      {
        v31 = (*(_DWORD *)(&v22[11].Next + 1) & 0x200) == 0;
        goto LABEL_78;
      }
      if ( *((__int64 *)&v52[2].Next + 1) <= 0 || v52[17].Next[1].Next && Next <= 0 )
        goto LABEL_131;
      if ( (v30 & 0x200) != 0 )
      {
        v31 = Next == 0;
LABEL_78:
        if ( v31 || !NtfsStatusDebugFlags )
          goto LABEL_130;
        v32 = 3232918LL;
        goto LABEL_129;
      }
LABEL_130:
      *v23 = 0LL;
LABEL_131:
      *((_QWORD *)&v52[2].Next + 1) = 0LL;
      LODWORD(v52[15].Next) = 0;
      LODWORD(v52[31].Next) |= 0x40u;
    }
  }
LABEL_132:
  if ( v50 )
    NtfsCleanupAttributeContext(Next, v64);
  if ( Bcb )
    CcUnpinData(Bcb);
}
