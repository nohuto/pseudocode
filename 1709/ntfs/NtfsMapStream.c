/*
 * XREFs of NtfsMapStream @ 0x1C010C454
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003EA8 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsLockFileRange @ 0x1C0028250 (NtfsLockFileRange.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsReadMftRecord @ 0x1C00BFAA0 (NtfsReadMftRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00E75B0 (NtfsInitializeRecordAllocation.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00FCB60 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsScanEntireBitmap @ 0x1C010B430 (NtfsScanEntireBitmap.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C010D748 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C011AC10 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C015CE58 (NtfsReserveMftRecord.c)
 *     NtfsGetMftRecord @ 0x1C01C81C4 (NtfsGetMftRecord.c)
 *     NtfsCleanDirectory @ 0x1C01D928C (NtfsCleanDirectory.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01E3F6C (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsMapStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *a5, PVOID *a6)
{
  BOOLEAN result; // al
  LARGE_INTEGER v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  if ( a3.QuadPart < 0 || a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328890, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x62000504BALL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 328890LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 328890LL);
  }
  result = CcMapData(*(PFILE_OBJECT *)(a2 + 264), &v9, a4, 1u, a5, a6);
  if ( !result )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 328917LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328917LL);
  }
  return result;
}
