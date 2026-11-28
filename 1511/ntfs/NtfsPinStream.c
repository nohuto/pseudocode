/*
 * XREFs of NtfsPinStream @ 0x1C00B19AC
 * Callers:
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     PinAttributeForRestart @ 0x1C00905FC (PinAttributeForRestart.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009BACC (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00B1934 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsPinMftRecord @ 0x1C00B2AE4 (NtfsPinMftRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsAllocateRecord @ 0x1C00BCDCC (NtfsAllocateRecord.c)
 *     NtfsScanMftBitmap @ 0x1C0107528 (NtfsScanMftBitmap.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsStartCorruptLog @ 0x1C010EF90 (NtfsStartCorruptLog.c)
 *     NtfsExtendBitmap @ 0x1C014884C (NtfsExtendBitmap.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C018569C (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01859B0 (NtfsBlockMftRecordAllocation.c)
 *     NtfsCleanDirectory @ 0x1C01AAFC8 (NtfsCleanDirectory.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01C4238 (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

BOOLEAN __fastcall NtfsPinStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *Bcb, PVOID *Buffer)
{
  LARGE_INTEGER v8; // rcx
  BOOLEAN result; // al
  LARGE_INTEGER FileOffset; // [rsp+50h] [rbp+18h] BYREF

  FileOffset = a3;
  if ( a3.QuadPart < 0
    || (v8 = *(LARGE_INTEGER *)(a2 + 24), a3.QuadPart > v8.QuadPart)
    || a4 > v8.QuadPart - a3.QuadPart )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 328983, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6400050517LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 328983);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 328983LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
    FileOffset.QuadPart = a3.QuadPart - *(_QWORD *)(*(_QWORD *)(a2 + 176) + 1960LL);
  result = CcPinRead(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, a4, *(_DWORD *)(a1 + 8) & 1, Bcb, Buffer);
  if ( !result )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 329009);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329009LL);
  }
  return result;
}
