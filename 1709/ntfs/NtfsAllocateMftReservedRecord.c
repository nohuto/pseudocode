/*
 * XREFs of NtfsAllocateMftReservedRecord @ 0x1C01AE338
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C00ED5D8 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00E75B0 (NtfsInitializeRecordAllocation.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C010C888 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsAllocateMftReservedRecord(__int64 a1, __int64 a2, char a3, __int64 *a4)
{
  int v8; // r9d
  int v9; // eax
  unsigned int v10; // r13d
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r14
  unsigned int v14; // ecx
  ULONG v15; // ebx
  __int64 v16; // rdi
  __int64 v17; // rax
  PVOID Bcb; // [rsp+70h] [rbp-58h] BYREF
  __int64 v20; // [rsp+78h] [rbp-50h] BYREF
  PULONG BitMapBuffer; // [rsp+80h] [rbp-48h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-40h] BYREF

  Bcb = 0LL;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 48), 0);
  if ( (a3 & 1) == 0 || (v9 = *(_DWORD *)(a2 + 5248), (v9 & 2) != 0) )
  {
    v11 = *(_QWORD *)(a2 + 48);
    if ( !*(_QWORD *)(v11 + 568) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 272678, v8, *(_QWORD *)(v11 + 168) + 8LL, *(_QWORD *)(v11 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD200042926LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 272678LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
        272678LL);
    }
    if ( *(_DWORD *)(v11 + 576) == -1 )
      NtfsInitializeRecordAllocation(
        a1,
        v11,
        a4,
        *(_DWORD *)(v11 + 588),
        *(_DWORD *)(v11 + 592),
        *(_DWORD *)(v11 + 592),
        (PSLIST_ENTRY *)(v11 + 560));
    v12 = *(_QWORD *)(a2 + 48);
    v13 = *(_QWORD *)(v12 + 568);
    v10 = *(_DWORD *)(v12 + 672);
    v14 = (v10 >> 3) & 0x1FFFF000;
    v15 = (*(_DWORD *)(v12 + 576) >> 3) - v14;
    if ( v15 > 0x1000 )
      v15 = 4096;
    v16 = v14;
    NtfsPinStream(a1, v13, (LARGE_INTEGER)v14, v15, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v15);
    LODWORD(v20) = v10 & 0x7FFF;
    HIDWORD(v20) = 1;
    NtfsWriteLog(a1, v13, Bcb, 21, &v20, 8, 22, &v20, 8, v16, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v10 & 0x7FFF, 1u);
    --*(_DWORD *)(*(_QWORD *)(a2 + 48) + 580LL);
    v17 = *(_QWORD *)(a2 + 48);
    if ( v10 > *(_DWORD *)(v17 + 584) )
      *(_DWORD *)(v17 + 584) = v10;
    *(_DWORD *)(a2 + 5248) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) = 0;
  }
  else
  {
    *(_DWORD *)(a2 + 5248) = v9 | 2;
    *(_DWORD *)(a1 + 4) |= 0x40u;
    v10 = 15;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  return v10;
}
