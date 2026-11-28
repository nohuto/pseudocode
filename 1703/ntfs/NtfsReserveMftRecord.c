/*
 * XREFs of NtfsReserveMftRecord @ 0x1C0142118
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C00E6908 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00A7FC0 (NtfsInitializeRecordAllocation.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsMapStream @ 0x1C00D9A00 (NtfsMapStream.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00E7734 (NtfsAddDeallocatedRecords.c)
 *     NtfsFreeBitmapBuffer @ 0x1C00E9EA8 (NtfsFreeBitmapBuffer.c)
 *     NtfsExtendBitmap @ 0x1C0116DB8 (NtfsExtendBitmap.c)
 *     NtfsExtendDataStream @ 0x1C0117030 (NtfsExtendDataStream.c)
 *     NtfsGetUndoNextLsn @ 0x1C011C0BC (NtfsGetUndoNextLsn.c)
 */

void __fastcall NtfsReserveMftRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  int ClearBits; // esi
  char v7; // r13
  char v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int *v11; // rax
  __int64 v12; // r8
  unsigned int v13; // eax
  ULONG v14; // r14d
  unsigned int v15; // r12d
  ULONG v16; // esi
  unsigned int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r12
  PVOID v22; // [rsp+78h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-98h] BYREF
  int v24; // [rsp+88h] [rbp-90h]
  unsigned int v25; // [rsp+8Ch] [rbp-8Ch] BYREF
  int v26; // [rsp+90h] [rbp-88h]
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-80h] BYREF
  unsigned int v28; // [rsp+A8h] [rbp-70h]
  unsigned int v29; // [rsp+ACh] [rbp-6Ch]
  unsigned int v30; // [rsp+B0h] [rbp-68h]
  __int64 UndoNextLsn; // [rsp+B8h] [rbp-60h] BYREF
  _RTL_BITMAP v32; // [rsp+C0h] [rbp-58h] BYREF
  PULONG BitMapBuffer; // [rsp+D0h] [rbp-48h] BYREF
  ULONG HintIndex; // [rsp+138h] [rbp+20h] BYREF

  v22 = 0LL;
  ClearBits = 0;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)&v32.SizeOfBitMap = *(_QWORD *)(v9 + 560);
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  v10 = *(_QWORD *)(a2 + 48);
  if ( *(_DWORD *)(v10 + 568) == -1 )
    NtfsInitializeRecordAllocation(
      a1,
      v10,
      a3,
      *(_DWORD *)(v10 + 580),
      *(_DWORD *)(v10 + 584),
      *(_DWORD *)(v10 + 584),
      (__int64 *)(v10 + 552));
  v11 = *(unsigned int **)(a2 + 48);
  v29 = v11[145];
  v30 = v11[146];
  v12 = v11[142];
  LODWORD(Bcb) = v12;
  v13 = (unsigned int)v12 >> 3;
  v28 = (unsigned int)v12 >> 3;
  HintIndex = 16;
  v14 = -1;
  v24 = -1;
  v15 = 0;
  v25 = 0;
  while ( v15 < v13 )
  {
    v16 = v13 - v15;
    if ( v13 - v15 > 0x1000 )
      v16 = 4096;
    if ( v7 )
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
    if ( v22 )
    {
      CcUnpinData(v22);
      v22 = 0LL;
    }
    NtfsMapStream(a1, *(__int64 *)&v32.SizeOfBitMap, (LARGE_INTEGER)v15, v16, &v22, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v16);
    v7 = NtfsAddDeallocatedRecords(a2, *(_QWORD *)(a2 + 48), 8 * v15, 0, (__int64)&BitMapHeader);
    ClearBits = RtlFindClearBits(&BitMapHeader, 2u, HintIndex);
    v26 = ClearBits;
    if ( v14 == -1 )
    {
      v14 = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
      v24 = v14;
      v17 = v15;
      if ( v14 != -1 )
      {
        v18 = 8 * v15;
        v14 += 8 * v15;
        v24 = v14;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 664LL) = v14;
        *(_DWORD *)(a2 + 5312) |= 1u;
        *(_DWORD *)(a1 + 4) |= 0x80u;
        goto LABEL_14;
      }
    }
    else
    {
      v17 = v15;
    }
    v18 = 8 * v17;
LABEL_14:
    if ( ClearBits != -1 )
    {
      ClearBits += v18;
      v26 = ClearBits;
      break;
    }
    HintIndex = 0;
    v15 += 4096;
    v25 = v15;
    v13 = v28;
  }
  if ( ClearBits == -1 )
  {
    if ( v7 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v7 = 0;
    }
    if ( v22 )
    {
      CcUnpinData(v22);
      v22 = 0LL;
    }
LABEL_22:
    v21 = *(_QWORD *)&v32.SizeOfBitMap;
    NtfsSnapshotScb(a1, *(__int64 *)&v32.SizeOfBitMap);
    v8 = 1;
    UndoNextLsn = NtfsGetUndoNextLsn(a1);
    if ( ClearBits == -1 )
    {
      ClearBits = NtfsExtendBitmap(a1, v21, *(_QWORD *)(a2 + 48) + 552LL, (__int64)&BitMapHeader, &v25, &v22);
      v26 = ClearBits;
    }
    else
    {
      Bcb = 0LL;
      RtlInitializeBitMap(&v32, 0LL, 0);
      NtfsExtendBitmap(a1, v21, *(_QWORD *)(a2 + 48) + 552LL, (__int64)&v32, &HintIndex, &Bcb);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  else
  {
    v19 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) / (__int64)v29;
    if ( ((ClearBits + 8) & 0xFFFFFFF8) > v19 && v19 + v30 > (unsigned int)Bcb )
      goto LABEL_22;
  }
  if ( (signed __int64)((unsigned __int64)((ClearBits + 8) & 0xFFFFFFF8) << *(_BYTE *)(a2 + 484)) > *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
  {
    if ( !v8 )
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
    v8 = 1;
    NtfsExtendDataStream(a1, *(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 48) + 552LL, ClearBits);
  }
  if ( v8 )
  {
    NtfsWriteLog(a1, *(_QWORD *)(a2 + 48), 0LL, 0, 0LL, 0, 1, &UndoNextLsn, 0, 0LL, 0, 0, 0);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), v20);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 664LL) = ClearBits;
  *(_DWORD *)(a2 + 5312) |= 1u;
  *(_DWORD *)(a1 + 4) |= 0x80u;
  if ( v7 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  if ( v22 )
  {
    CcUnpinData(v22);
    v22 = 0LL;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), v12);
}
