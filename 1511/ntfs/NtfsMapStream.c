/*
 * XREFs of NtfsMapStream @ 0x1C00B2A6C
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003478 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsLockFileRange @ 0x1C001FF94 (NtfsLockFileRange.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00B1934 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsGetVolumeBitmap @ 0x1C00B24B8 (NtfsGetVolumeBitmap.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00B32E4 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00ED4D0 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F9670 (NtfsInitializeRecordAllocation.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsScanEntireBitmap @ 0x1C0114F30 (NtfsScanEntireBitmap.c)
 *     NtfsReserveMftRecord @ 0x1C0125ACC (NtfsReserveMftRecord.c)
 *     NtfsGetMftRecord @ 0x1C019BEB0 (NtfsGetMftRecord.c)
 *     NtfsCleanDirectory @ 0x1C01AAFC8 (NtfsCleanDirectory.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01B68A4 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

BOOLEAN __fastcall NtfsMapStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *a5, PVOID *a6)
{
  BOOLEAN result; // al
  LARGE_INTEGER v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  if ( a3.QuadPart < 0 || a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 328782, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005044ELL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 328782);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 328782LL);
  }
  result = CcMapData(*(PFILE_OBJECT *)(a2 + 264), &v9, a4, 1u, a5, a6);
  if ( !result )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 328809);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328809LL);
  }
  return result;
}
