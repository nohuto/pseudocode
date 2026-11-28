/*
 * XREFs of TxfRedoRemoveAttr @ 0x1C01DE918
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01808C0 (NtfsDeleteReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01CB3F0 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRemoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  WCHAR *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  const CLFS_LSN *v10; // rbx
  unsigned int i; // ecx
  const CLFS_LSN *v12; // rdx
  int v13; // ecx
  char v14; // si
  int v15; // r12d
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // rcx
  int *v20; // roff
  int v21; // edx
  PSLIST_ENTRY Scb; // rax
  int v23; // r8d
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // r15
  int v27; // eax
  int v28; // [rsp+20h] [rbp-148h]
  int v29; // [rsp+20h] [rbp-148h]
  char v30; // [rsp+70h] [rbp-F8h]
  PVOID Bcb; // [rsp+78h] [rbp-F0h] BYREF
  _SLIST_ENTRY *v32; // [rsp+80h] [rbp-E8h]
  unsigned int v33; // [rsp+88h] [rbp-E0h]
  int v34[2]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-C0h] BYREF
  UNICODE_STRING v38; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-A8h] BYREF
  int v40; // [rsp+C8h] [rbp-A0h] BYREF
  int *v41; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-90h] BYREF
  int v43[24]; // [rsp+E0h] [rbp-88h] BYREF
  NTSTATUS v44; // [rsp+180h] [rbp+18h]

  v36 = 0LL;
  *(_QWORD *)v34 = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  v30 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  v38.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v38.Length = v38.MaximumLength;
  if ( v38.MaximumLength )
    v7 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v7 = 0LL;
  v38.Buffer = v7;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v42, &v39) < 0 )
    goto LABEL_56;
  NtfsDecodeFileObject(a1, v39, (__int64)&v36, v34, (__int64)&v35, (__int64)&v37, 0);
  v10 = *(const CLFS_LSN **)v34;
  if ( *(_QWORD *)(*(_QWORD *)v34 + 104LL) )
  {
    NtfsAcquirePagingResourceExclusive(v9, *(__int64 *)v34, 1u);
    for ( i = 0; ; ++i )
    {
      v33 = i;
      if ( i >= 2 )
        break;
      v12 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
      if ( !v12 || v12 == v10 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v10;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v10, 0LL, 0);
  v13 = *(_DWORD *)(v35 + 496);
  if ( (v13 & 0x10000) != 0 )
  {
    v44 = -1073741202;
    goto LABEL_18;
  }
  if ( (v13 & 0x1000000) != 0 )
  {
    v44 = -1073741816;
LABEL_18:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v44, 3232725);
    NtfsRaiseStatusInternal(a1, v44, 0, v34[0], 3232725LL);
  }
  if ( ClfsLsnLess(a4, v10 + 27) )
    goto LABEL_56;
  v8 = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) != 128 )
  {
    if ( *(_DWORD *)(a3 + 100) != 192 )
      goto LABEL_56;
    memset(v43, 0, 0x58uLL);
    v30 = 1;
    v14 = NtfsLookupInFileRecord(a1, (__int64)v10, &v10[1], 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v43);
    if ( !v14 )
    {
LABEL_31:
      if ( !ClfsLsnEqual(a4, v10 + 27) )
      {
        if ( !a4 || (v18 = 1, (v10->offset.cidContainer & 0x100000) != 0) )
          v18 = 0;
        TxfUpdateTxfDataAttributeMembers(a1, (__int64)v10, v16, v17, v28, 0, v18, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v14 )
      {
        v19 = v37;
        v20 = (int *)(v37 + 4);
        *(_DWORD *)(v37 + 4) |= 0x200000u;
        v21 = *v20;
        if ( (v10[20].offset.idxRecord & 0x10000000) == 0 )
          *(_DWORD *)(v19 + 4) = v21 | 0x400000;
        Scb = NtfsCreateScb(a1, (__int64)v10, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
        v32 = Scb;
        if ( Scb )
        {
          Scb[28].Next = 0LL;
          *((_QWORD *)&Scb[1].Next + 1) = 0LL;
          Scb[2].Next = 0LL;
          if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v23 = 3232906;
LABEL_53:
              NtfsStatusTraceAndDebugInternal(0LL, -4, v23);
              goto LABEL_54;
            }
            goto LABEL_54;
          }
          goto LABEL_55;
        }
      }
      goto LABEL_56;
    }
    NtfsMapAttributeValue(a1, (int)v10, &v41, &v40, &Bcb, (int **)v43);
    v15 = *v41;
    if ( *(_QWORD *)&v43[4] )
    {
      if ( !Bcb )
      {
LABEL_30:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v36 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, (__int64)v10, v15, 1, (int **)v43);
        goto LABEL_31;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      *(_QWORD *)&v43[4] = Bcb;
    }
    Bcb = 0LL;
    goto LABEL_30;
  }
  memset(v43, 0, 0x58uLL);
  v30 = 1;
  v26 = NtfsLookupInFileRecord(a1, (__int64)v10, &v10[1], 128, &v38, 0LL, 1, 0LL, 0, (__int64)v43);
  if ( v26 )
    NtfsDeleteAttributeRecord(a1, (__int64)v10, 7, (int **)v43);
  if ( !a4 || (v27 = 1, (v10->offset.cidContainer & 0x100000) != 0) )
    v27 = 0;
  TxfUpdateTxfDataAttributeMembers(a1, (__int64)v10, v24, v25, v29, 0, v27, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v26 )
  {
    Scb = NtfsCreateScb(a1, (__int64)v10, *(_DWORD *)(a3 + 100), (const void **)&v38, 1, 0LL, 0LL);
    v32 = Scb;
    if ( Scb )
    {
      Scb[28].Next = 0LL;
      *((_QWORD *)&Scb[1].Next + 1) = 0LL;
      Scb[2].Next = 0LL;
      if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v23 = 3232802;
          goto LABEL_53;
        }
LABEL_54:
        Scb = v32;
      }
LABEL_55:
      *((_QWORD *)&Scb[2].Next + 1) = 0LL;
      LODWORD(Scb[15].Next) = 0;
      LODWORD(Scb[31].Next) |= 0x40u;
    }
  }
LABEL_56:
  if ( v30 )
    NtfsCleanupAttributeContext(v8, v43);
  if ( Bcb )
    CcUnpinData(Bcb);
}
