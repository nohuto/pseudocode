/*
 * XREFs of TxfPrepareToMoveAttribute @ 0x1C01F92CC
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C01F685C (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C020C95C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfPurgeDataStream @ 0x1C004C61C (TxfPurgeDataStream.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfPrepareToMoveAttribute(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4, int a5)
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
  int *v21; // rax
  int v22; // r9d
  __int64 v23; // rcx
  __int64 v24; // r9
  UNICODE_STRING v25; // [rsp+68h] [rbp-C0h] BYREF
  NTSTATUS v26; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+80h] [rbp-A8h]
  _SLIST_ENTRY *v28; // [rsp+88h] [rbp-A0h]
  int *v29; // [rsp+90h] [rbp-98h]
  PSLIST_ENTRY v30; // [rsp+98h] [rbp-90h]
  int *v31[12]; // [rsp+A0h] [rbp-88h] BYREF

  v27 = *a4;
  v9 = v27;
  v25.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v25.Length = 2 * *(unsigned __int8 *)(v27 + 9);
  v25.MaximumLength = v25.Length;
  Scb = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v27, (const void **)&v25, 1, 0LL, 0LL);
  v12 = (__int64)Scb;
  v30 = Scb;
  if ( Scb )
  {
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)Scb, v9, v11);
    NtfsSnapshotScb((__int64)a1, v12);
    if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 196));
      v13 = (__int64)v30;
      v26 = NtfsFlushUserStream((__int64)a1, (__int64)v30, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction((__int64)a1, &v26);
      if ( (*(_DWORD *)(v12 + 184) & 0x200) != 0 )
        NtfsWriteFileSizes((__int64)a1, v13, 0LL, 1, 1, 1);
      if ( !TxfPurgeDataStream((__int64)a1, v13) && !a5 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225499LL, 2644354LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741797, 0, 0, 2644354LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 196));
      v9 = v27;
    }
  }
  memset(v31, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord((__int64)a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v9, &v25, 0LL, 0, 0LL, 0, (__int64)v31) )
  {
    v15 = v31[0];
    v29 = v31[0];
    v16 = *(_BYTE *)(v9 + 8);
    v17 = *((_BYTE *)v31[0] + 8);
    if ( (v16 == 0) != (v17 == 0)
      || !v17 && (unsigned int)(*(_DWORD *)(v9 + 4) + v31[1][6] - v31[0][1]) > *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL) )
    {
      if ( !v16 )
      {
        NtfsConvertToNonresident((__int64)a1, a2, v9, 1, a4);
        v9 = *a4;
        v27 = v9;
        v25.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
        v25.Length = 2 * *(unsigned __int8 *)(v9 + 9);
        v25.MaximumLength = v25.Length;
      }
      if ( !*((_BYTE *)v15 + 8) )
      {
        NtfsConvertToNonresident((__int64)a1, a3, (__int64)v15, 1, (__int64 *)v31);
        v15 = v31[0];
        v29 = v31[0];
      }
    }
    v18 = NtfsCreateScb((__int64)a1, a3, *v15, (const void **)&v25, 1, 0LL, 0LL);
    v20 = v18;
    v28 = v18;
    if ( v18 )
    {
      if ( (*(_DWORD *)(&v18[11].Next + 1) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v18, (__int64)v31[0], v19);
      NtfsSnapshotScb((__int64)a1, (__int64)v20);
      if ( v20[17].Next[1].Next )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v20[12].Next + 1);
        if ( !TxfPurgeDataStream((__int64)a1, (__int64)v28) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225499LL, 2644485LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741797, 0, 0, 2644485LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)&v20[12].Next + 1);
        v9 = v27;
        v20 = v28;
      }
    }
    v21 = v31[0];
    v29 = v31[0];
    if ( *((_BYTE *)v31[0] + 8) && *((_QWORD *)v31[0] + 5) )
    {
      if ( !v20 )
      {
        v20 = NtfsCreateScb((__int64)a1, a3, *v31[0], (const void **)&v25, 0, 0LL, 0LL);
        v28 = v20;
        if ( (*(_DWORD *)(&v20[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v20, (__int64)v31[0], v22);
      }
      NtfsSnapshotScb((__int64)a1, (__int64)v20);
      NtfsDeleteAllocation((__int64)a1, 0LL, (struct _CC_FILE_SIZES *)v20, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      NtfsCleanupAttributeContext(v23, v31);
      memset(v31, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *((_QWORD *)&v20[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&v20[10].Next + 1) + 8LL),
              (int)v20[15].Next,
              (PCUNICODE_STRING)(&v20[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)v31)
        && ((__int64)v20[31].Next & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2u,
          2644555,
          v24,
          (int *)(*((_QWORD *)&v20[10].Next + 1) + 8LL),
          *((_QWORD *)&v20[10].Next + 1),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900285A4BLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2644555LL);
        NtfsRaiseStatusInternal(
          (__int64)a1,
          -1073741566,
          *((_QWORD *)&v20[10].Next + 1) + 8,
          *((_QWORD *)&v20[10].Next + 1),
          2644555LL);
      }
      v21 = v31[0];
      v29 = v31[0];
    }
    if ( *(_WORD *)(v9 + 12) != *((_WORD *)v21 + 6) )
      NtfsDeleteAttributeRecord(a1, a3, 5, v31);
  }
  NtfsCleanupAttributeContext(v14, v31);
}
