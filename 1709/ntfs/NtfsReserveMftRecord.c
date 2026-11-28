/*
 * XREFs of NtfsReserveMftRecord @ 0x1C015CE58
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C00ED5D8 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00E75B0 (NtfsInitializeRecordAllocation.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00EE490 (NtfsAddDeallocatedRecords.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsMapStream @ 0x1C010C454 (NtfsMapStream.c)
 *     NtfsExtendDataStream @ 0x1C01405E8 (NtfsExtendDataStream.c)
 *     NtfsGetUndoNextLsn @ 0x1C01509FC (NtfsGetUndoNextLsn.c)
 *     NtfsFreeBitmapBuffer @ 0x1C01543E0 (NtfsFreeBitmapBuffer.c)
 *     NtfsExtendBitmap @ 0x1C0169ED0 (NtfsExtendBitmap.c)
 */

void __fastcall NtfsReserveMftRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  ULONG ClearBits; // esi
  char v7; // r13
  char v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rdx
  _DWORD *v11; // rax
  unsigned int v12; // eax
  ULONG v13; // r14d
  unsigned int v14; // r12d
  ULONG v15; // esi
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  ULONG SizeOfBitMap; // r12d
  PVOID v20; // [rsp+78h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-98h] BYREF
  int v22; // [rsp+88h] [rbp-90h]
  unsigned int v23; // [rsp+8Ch] [rbp-8Ch] BYREF
  ULONG v24; // [rsp+90h] [rbp-88h]
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-80h] BYREF
  unsigned int v26; // [rsp+A8h] [rbp-70h]
  unsigned int v27; // [rsp+ACh] [rbp-6Ch]
  unsigned int v28; // [rsp+B0h] [rbp-68h]
  __int64 UndoNextLsn; // [rsp+B8h] [rbp-60h] BYREF
  _RTL_BITMAP v30; // [rsp+C0h] [rbp-58h] BYREF
  PULONG BitMapBuffer; // [rsp+D0h] [rbp-48h] BYREF
  ULONG HintIndex; // [rsp+138h] [rbp+20h] BYREF

  v20 = 0LL;
  ClearBits = 0;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)&v30.SizeOfBitMap = *(_QWORD *)(v9 + 568);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
  v10 = *(_QWORD *)(a2 + 48);
  if ( *(_DWORD *)(v10 + 576) == -1 )
    NtfsInitializeRecordAllocation(
      a1,
      v10,
      a3,
      *(_DWORD *)(v10 + 588),
      *(_DWORD *)(v10 + 592),
      *(_DWORD *)(v10 + 592),
      (PSLIST_ENTRY *)(v10 + 560));
  v11 = *(_DWORD **)(a2 + 48);
  v27 = v11[147];
  v28 = v11[148];
  LODWORD(Bcb) = v11[144];
  v12 = (unsigned int)Bcb >> 3;
  v26 = (unsigned int)Bcb >> 3;
  HintIndex = 16;
  v13 = -1;
  v22 = -1;
  v14 = 0;
  v23 = 0;
  while ( v14 < v12 )
  {
    v15 = v12 - v14;
    if ( v12 - v14 > 0x1000 )
      v15 = 4096;
    if ( v7 )
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
    if ( v20 )
    {
      CcUnpinData(v20);
      v20 = 0LL;
    }
    NtfsMapStream(a1, *(__int64 *)&v30.SizeOfBitMap, (LARGE_INTEGER)v14, v15, &v20, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v15);
    v7 = NtfsAddDeallocatedRecords(a2, *(_QWORD *)(a2 + 48), 8 * v14, 0, (__int64)&BitMapHeader);
    ClearBits = RtlFindClearBits(&BitMapHeader, 2u, HintIndex);
    v24 = ClearBits;
    if ( v13 == -1 )
    {
      v13 = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
      v22 = v13;
      v16 = v14;
      if ( v13 != -1 )
      {
        v17 = 8 * v14;
        v13 += 8 * v14;
        v22 = v13;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) = v13;
        *(_DWORD *)(a2 + 5248) |= 1u;
        *(_DWORD *)(a1 + 4) |= 0x80u;
        goto LABEL_14;
      }
    }
    else
    {
      v16 = v14;
    }
    v17 = 8 * v16;
LABEL_14:
    if ( ClearBits != -1 )
    {
      ClearBits += v17;
      v24 = ClearBits;
      break;
    }
    HintIndex = 0;
    v14 += 4096;
    v23 = v14;
    v12 = v26;
  }
  if ( ClearBits == -1 )
  {
    if ( v7 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v7 = 0;
    }
    if ( v20 )
    {
      CcUnpinData(v20);
      v20 = 0LL;
    }
LABEL_19:
    SizeOfBitMap = v30.SizeOfBitMap;
    NtfsSnapshotScb(a1, *(__int64 *)&v30.SizeOfBitMap);
    v8 = 1;
    UndoNextLsn = NtfsGetUndoNextLsn(a1);
    if ( ClearBits == -1 )
    {
      ClearBits = NtfsExtendBitmap(
                    a1,
                    SizeOfBitMap,
                    (unsigned int)*(_QWORD *)(a2 + 48) + 560,
                    (unsigned int)&BitMapHeader,
                    (__int64)&v23,
                    (__int64)&v20);
      v24 = ClearBits;
    }
    else
    {
      Bcb = 0LL;
      RtlInitializeBitMap(&v30, 0LL, 0);
      NtfsExtendBitmap(
        a1,
        SizeOfBitMap,
        *(_QWORD *)(a2 + 48) + 560,
        (unsigned int)&v30,
        (__int64)&HintIndex,
        (__int64)&Bcb);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  else
  {
    v18 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) / (__int64)v27;
    if ( ((ClearBits + 8) & 0xFFFFFFF8) > v18 && v18 + v28 > (unsigned int)Bcb )
      goto LABEL_19;
  }
  if ( (signed __int64)((unsigned __int64)((ClearBits + 8) & 0xFFFFFFF8) << *(_BYTE *)(a2 + 484)) > *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
  {
    if ( !v8 )
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
    v8 = 1;
    NtfsExtendDataStream(a1, *(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 48) + 560LL, ClearBits);
  }
  if ( v8 )
  {
    NtfsWriteLog(a1, *(_QWORD *)(a2 + 48), 0LL, 0, 0LL, 0, 1, &UndoNextLsn, 0, 0LL, 0, 0, 0);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) = ClearBits;
  *(_DWORD *)(a2 + 5248) |= 1u;
  *(_DWORD *)(a1 + 4) |= 0x80u;
  if ( v7 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  if ( v20 )
  {
    CcUnpinData(v20);
    v20 = 0LL;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
}
