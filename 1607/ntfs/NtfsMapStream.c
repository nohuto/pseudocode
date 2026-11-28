/*
 * XREFs of NtfsMapStream @ 0x1C00E776C
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003FAC (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsLockFileRange @ 0x1C002131C (NtfsLockFileRange.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C00E7194 (NtfsGetVolumeBitmap.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00E77E4 (NtfsMapOrPinPageInBitmap.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00F7DF0 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C010C6DC (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0110F48 (NtfsInitializeRecordAllocation.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C01482A0 (NtfsReserveMftRecord.c)
 *     NtfsGetMftRecord @ 0x1C0196988 (NtfsGetMftRecord.c)
 *     NtfsCleanDirectory @ 0x1C01A6DF4 (NtfsCleanDirectory.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01B4CB0 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

BOOLEAN __fastcall NtfsMapStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *a5, PVOID *a6)
{
  BOOLEAN result; // al
  LARGE_INTEGER v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  if ( a3.QuadPart < 0 || a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 328840, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6200050488LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 328840LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 328840LL);
  }
  result = CcMapData(*(PFILE_OBJECT *)(a2 + 264), &v9, a4, 1u, a5, a6);
  if ( !result )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 328867LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328867LL);
  }
  return result;
}
