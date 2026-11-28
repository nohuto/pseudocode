/*
 * XREFs of NtfsAllocateMftReservedRecord @ 0x1C019AC54
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C00E6908 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00A7FC0 (NtfsInitializeRecordAllocation.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00D8664 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsAllocateMftReservedRecord(__int64 a1, __int64 a2, char a3, __int64 *a4)
{
  __int64 v8; // r8
  int v9; // r9d
  int v10; // eax
  unsigned int v11; // r13d
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r14
  unsigned int v15; // ecx
  ULONG v16; // ebx
  __int64 v17; // rdi
  __int64 v18; // rax
  PVOID Bcb; // [rsp+70h] [rbp-58h] BYREF
  __int64 v21; // [rsp+78h] [rbp-50h] BYREF
  PULONG BitMapBuffer; // [rsp+80h] [rbp-48h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-40h] BYREF

  Bcb = 0LL;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  if ( (a3 & 1) == 0 || (v10 = *(_DWORD *)(a2 + 5312), (v10 & 2) != 0) )
  {
    v12 = *(_QWORD *)(a2 + 48);
    if ( !*(_QWORD *)(v12 + 560) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 272265, v9, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD200042789LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 272265LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
        272265LL);
    }
    if ( *(_DWORD *)(v12 + 568) == -1 )
      NtfsInitializeRecordAllocation(
        a1,
        v12,
        a4,
        *(_DWORD *)(v12 + 580),
        *(_DWORD *)(v12 + 584),
        *(_DWORD *)(v12 + 584),
        (__int64 *)(v12 + 552));
    v13 = *(_QWORD *)(a2 + 48);
    v14 = *(_QWORD *)(v13 + 560);
    v11 = *(_DWORD *)(v13 + 664);
    v15 = (v11 >> 3) & 0x1FFFF000;
    v16 = (*(_DWORD *)(v13 + 568) >> 3) - v15;
    if ( v16 > 0x1000 )
      v16 = 4096;
    v17 = v15;
    NtfsPinStream(a1, v14, (LARGE_INTEGER)v15, v16, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v16);
    LODWORD(v21) = v11 & 0x7FFF;
    HIDWORD(v21) = 1;
    NtfsWriteLog(a1, v14, Bcb, 21, &v21, 8, 22, &v21, 8, v17, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v11 & 0x7FFF, 1u);
    --*(_DWORD *)(*(_QWORD *)(a2 + 48) + 572LL);
    v18 = *(_QWORD *)(a2 + 48);
    if ( v11 > *(_DWORD *)(v18 + 576) )
      *(_DWORD *)(v18 + 576) = v11;
    *(_DWORD *)(a2 + 5312) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 664LL) = 0;
  }
  else
  {
    *(_DWORD *)(a2 + 5312) = v10 | 2;
    *(_DWORD *)(a1 + 4) |= 0x40u;
    v11 = 15;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), v8);
  return v11;
}
