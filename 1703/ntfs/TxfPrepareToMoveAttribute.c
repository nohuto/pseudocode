/*
 * XREFs of TxfPrepareToMoveAttribute @ 0x1C01E8228
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C01E4F38 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C01FDC64 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfPurgeDataStream @ 0x1C0048FC0 (TxfPurgeDataStream.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfPrepareToMoveAttribute(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, int a5)
{
  __int64 v9; // rsi
  PSLIST_ENTRY Scb; // rax
  int v11; // r9d
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rcx
  int *v15; // rdi
  char v16; // r9
  char v17; // r8
  PSLIST_ENTRY v18; // rax
  int v19; // r9d
  PSLIST_ENTRY v20; // rdi
  _WORD *v21; // rax
  int v22; // r9d
  __int64 v23; // rcx
  __int64 v24; // r9
  size_t v25; // [rsp+40h] [rbp-E8h]
  size_t v26; // [rsp+40h] [rbp-E8h]
  UNICODE_STRING v27; // [rsp+68h] [rbp-C0h] BYREF
  NTSTATUS v28; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+80h] [rbp-A8h]
  _SLIST_ENTRY *v30; // [rsp+88h] [rbp-A0h]
  PVOID v31; // [rsp+90h] [rbp-98h]
  PSLIST_ENTRY v32; // [rsp+98h] [rbp-90h]
  PVOID v33[12]; // [rsp+A0h] [rbp-88h] BYREF

  v29 = *(_QWORD *)a4;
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
          NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 2644354LL);
        NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644354LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 196));
      v9 = v29;
    }
  }
  memset(v33, 0, 0x58uLL);
  LODWORD(v25) = 0;
  if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v9, &v27, 0LL, 0, 0LL, v25, (__int64)v33) )
  {
    v15 = (int *)v33[0];
    v31 = v33[0];
    v16 = *(_BYTE *)(v9 + 8);
    v17 = *((_BYTE *)v33[0] + 8);
    if ( (v16 == 0) != (v17 == 0)
      || !v17
      && (unsigned int)(*(_DWORD *)(v9 + 4) + *((_DWORD *)v33[1] + 6) - *((_DWORD *)v33[0] + 1)) > *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL) )
    {
      if ( !v16 )
      {
        NtfsConvertToNonresident(a1, a2, (int *)v9, 1, a4);
        v9 = *(_QWORD *)a4;
        v29 = v9;
        v27.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
        v27.Length = 2 * *(unsigned __int8 *)(v9 + 9);
        v27.MaximumLength = v27.Length;
      }
      if ( !*((_BYTE *)v15 + 8) )
      {
        NtfsConvertToNonresident(a1, a3, v15, 1, v33);
        v15 = (int *)v33[0];
        v31 = v33[0];
      }
    }
    v18 = NtfsCreateScb(a1, a3, *v15, (const void **)&v27, 1, 0LL, 0LL);
    v20 = v18;
    v30 = v18;
    if ( v18 )
    {
      if ( (*(_DWORD *)(&v18[11].Next + 1) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, (__int64)v18, (__int64)v33[0], v19);
      NtfsSnapshotScb(a1, (__int64)v20);
      if ( v20[17].Next[1].Next )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v20[12].Next + 1);
        if ( !TxfPurgeDataStream(a1, (__int64)v30) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 2644485LL);
          NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644485LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)&v20[12].Next + 1);
        v9 = v29;
        v20 = v30;
      }
    }
    v21 = v33[0];
    v31 = v33[0];
    if ( *((_BYTE *)v33[0] + 8) && *((_QWORD *)v33[0] + 5) )
    {
      if ( !v20 )
      {
        v20 = NtfsCreateScb(a1, a3, *(_DWORD *)v33[0], (const void **)&v27, 0, 0LL, 0LL);
        v30 = v20;
        if ( (*(_DWORD *)(&v20[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)v20, (__int64)v33[0], v22);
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
              (int)v20[15].Next,
              (PCUNICODE_STRING)(&v20[15].Next + 1),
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
          2644555,
          v24,
          (_DWORD *)(*((_QWORD *)&v20[10].Next + 1) + 8LL),
          *((_QWORD *)&v20[10].Next + 1));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900285A4BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2644555LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *((_QWORD *)&v20[10].Next + 1) + 8,
          *((_QWORD *)&v20[10].Next + 1),
          2644555LL);
      }
      v21 = v33[0];
      v31 = v33[0];
    }
    if ( *(_WORD *)(v9 + 12) != v21[6] )
      NtfsDeleteAttributeRecord(a1, a3, 5, v33);
  }
  NtfsCleanupAttributeContext(v14, v33);
}
