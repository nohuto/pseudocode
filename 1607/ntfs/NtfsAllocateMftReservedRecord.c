/*
 * XREFs of NtfsAllocateMftReservedRecord @ 0x1C017AF3C
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C00DB9B4 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00E6D28 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0110F48 (NtfsInitializeRecordAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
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
  if ( (a3 & 1) == 0 || (v9 = *(_DWORD *)(a2 + 5264), (v9 & 2) != 0) )
  {
    v11 = *(_QWORD *)(a2 + 48);
    if ( !*(_QWORD *)(v11 + 560) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 272234, v8, *(_QWORD *)(v11 + 168) + 8LL, *(_QWORD *)(v11 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD20004276ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 272234LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
        272234LL);
    }
    if ( *(_DWORD *)(v11 + 568) == -1 )
      NtfsInitializeRecordAllocation(
        a1,
        v11,
        a4,
        *(_DWORD *)(v11 + 580),
        *(_DWORD *)(v11 + 584),
        *(_DWORD *)(v11 + 584),
        (__int64 *)(v11 + 552));
    v12 = *(_QWORD *)(a2 + 48);
    v13 = *(_QWORD *)(v12 + 560);
    v10 = *(_DWORD *)(v12 + 664);
    v14 = (v10 >> 3) & 0x1FFFF000;
    v15 = (*(_DWORD *)(v12 + 568) >> 3) - v14;
    if ( v15 > 0x1000 )
      v15 = 4096;
    v16 = v14;
    NtfsPinStream(a1, v13, (LARGE_INTEGER)v14, v15, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v15);
    LODWORD(v20) = v10 & 0x7FFF;
    HIDWORD(v20) = 1;
    NtfsWriteLog(a1, v13, Bcb, 21, &v20, 8, 22, &v20, 8, v16, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v10 & 0x7FFF, 1u);
    --*(_DWORD *)(*(_QWORD *)(a2 + 48) + 572LL);
    v17 = *(_QWORD *)(a2 + 48);
    if ( v10 > *(_DWORD *)(v17 + 576) )
      *(_DWORD *)(v17 + 576) = v10;
    *(_DWORD *)(a2 + 5264) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 664LL) = 0;
  }
  else
  {
    *(_DWORD *)(a2 + 5264) = v9 | 2;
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
