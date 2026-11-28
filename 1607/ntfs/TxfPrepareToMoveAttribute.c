/*
 * XREFs of TxfPrepareToMoveAttribute @ 0x1C01D0C0C
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C01C97E4 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C01ED38C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfPurgeDataStream @ 0x1C00475A8 (TxfPurgeDataStream.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfPrepareToMoveAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, int a5)
{
  __int64 v9; // rsi
  PSLIST_ENTRY Scb; // rax
  signed __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdi
  char v16; // r9
  char v17; // r8
  PSLIST_ENTRY v18; // rax
  signed __int64 v19; // r9
  PSLIST_ENTRY v20; // rdi
  __int64 v21; // rax
  signed __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r9
  size_t v25; // [rsp+40h] [rbp-E8h]
  size_t v26; // [rsp+40h] [rbp-E8h]
  UNICODE_STRING v27; // [rsp+60h] [rbp-C8h] BYREF
  NTSTATUS v28; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+78h] [rbp-B0h]
  _SLIST_ENTRY *v30; // [rsp+80h] [rbp-A8h]
  __int64 v31; // [rsp+88h] [rbp-A0h]
  PSLIST_ENTRY v32; // [rsp+90h] [rbp-98h]
  __int64 v33[12]; // [rsp+A0h] [rbp-88h] BYREF

  v29 = *a4;
  v9 = v29;
  v27.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v27.Length = 2 * *(unsigned __int8 *)(v29 + 9);
  v27.MaximumLength = v27.Length;
  Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v29, (const void **)&v27, 1, 0LL, 0LL);
  v12 = (__int64)Scb;
  v32 = Scb;
  if ( Scb )
  {
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v9, v11);
    NtfsSnapshotScb(a1, v12);
    if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 196));
      v13 = (__int64)v32;
      v28 = NtfsFlushUserStream(a1, (__int64)v32, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v28);
      if ( (*(_DWORD *)(v12 + 184) & 0x200) != 0 )
        NtfsWriteFileSizes(a1, v13, 0LL, 1, 1, 1);
      if ( !TxfPurgeDataStream(a1, v13) && !a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 2644445LL);
        NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644445LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 196));
      v9 = v29;
    }
  }
  memset(v33, 0, 0x58uLL);
  LODWORD(v25) = 0;
  if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v9, &v27, 0LL, 0, 0LL, v25, (__int64)v33) )
  {
    v15 = v33[0];
    v31 = v33[0];
    v16 = *(_BYTE *)(v9 + 8);
    v17 = *(_BYTE *)(v33[0] + 8);
    if ( (v16 == 0) != (v17 == 0)
      || !v17
      && (unsigned int)(*(_DWORD *)(v9 + 4) + *(_DWORD *)(v33[1] + 24) - *(_DWORD *)(v33[0] + 4)) > *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL) )
    {
      if ( !v16 )
      {
        NtfsConvertToNonresident(a1, a2, v9, 1, a4);
        v9 = *a4;
        v29 = v9;
        v27.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
        v27.Length = 2 * *(unsigned __int8 *)(v9 + 9);
        v27.MaximumLength = v27.Length;
      }
      if ( !*(_BYTE *)(v15 + 8) )
      {
        NtfsConvertToNonresident(a1, a3, v15, 1, v33);
        v15 = v33[0];
        v31 = v33[0];
      }
    }
    v18 = NtfsCreateScb(a1, a3, *(_DWORD *)v15, (const void **)&v27, 1, 0LL, 0LL);
    v20 = v18;
    v30 = v18;
    if ( v18 )
    {
      if ( (*(_DWORD *)(&v18[11].Next + 1) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, (__int64)v18, v33[0], v19);
      NtfsSnapshotScb(a1, (__int64)v20);
      if ( v20[17].Next[1].Next )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v20[12].Next + 1);
        if ( !TxfPurgeDataStream(a1, (__int64)v30) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 2644576LL);
          NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644576LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)&v20[12].Next + 1);
        v9 = v29;
        v20 = v30;
      }
    }
    v21 = v33[0];
    v31 = v33[0];
    if ( *(_BYTE *)(v33[0] + 8) && *(_QWORD *)(v33[0] + 40) )
    {
      if ( !v20 )
      {
        v20 = NtfsCreateScb(a1, a3, *(_DWORD *)v33[0], (const void **)&v27, 0, 0LL, 0LL);
        v30 = v20;
        if ( (*(_DWORD *)(&v20[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)v20, v33[0], v22);
      }
      NtfsSnapshotScb(a1, (__int64)v20);
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)v20, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
      NtfsCleanupAttributeContext(v23, v33);
      memset(v33, 0, 0x58uLL);
      LODWORD(v26) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&v20[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&v20[10].Next + 1) + 8LL),
              (unsigned int)v20[15].Next,
              (const UNICODE_STRING *)(&v20[15].Next + 1),
              0LL,
              0,
              0LL,
              v26,
              (__int64)v33)
        && ((__int64)v20[31].Next & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(
          a1,
          2u,
          2644646,
          v24,
          (_DWORD *)(*((_QWORD *)&v20[10].Next + 1) + 8LL),
          *((_QWORD *)&v20[10].Next + 1));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900285AA6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2644646LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *((_QWORD *)&v20[10].Next + 1) + 8,
          *((_QWORD *)&v20[10].Next + 1),
          2644646LL);
      }
      v21 = v33[0];
      v31 = v33[0];
    }
    if ( *(_WORD *)(v9 + 12) != *(_WORD *)(v21 + 12) )
      NtfsDeleteAttributeRecord(a1, a3, 5, (int **)v33);
  }
  NtfsCleanupAttributeContext(v14, v33);
}
