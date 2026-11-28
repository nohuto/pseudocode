/*
 * XREFs of NtfsSetCcFileSizes @ 0x1C001211C
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C004CC18 (TxfExtendTopsStream.c)
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtOfsSetLength @ 0x1C00D73F8 (NtOfsSetLength.c)
 *     NtfsExtendBitmap @ 0x1C0116DB8 (NtfsExtendBitmap.c)
 *     NtfsExtendDataStream @ 0x1C0117030 (NtfsExtendDataStream.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011EA34 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C011EFC8 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C012284C (NtfsCreateCorruptLog.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     TxfMakeRmLive @ 0x1C0143D38 (TxfMakeRmLive.c)
 *     NtfsFindHighestIndexEntry @ 0x1C01448D4 (NtfsFindHighestIndexEntry.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     NtfsSetCorruptLogVdl @ 0x1C01A1434 (NtfsSetCorruptLogVdl.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 *     OpenAttributesForRestart @ 0x1C01CFA60 (OpenAttributesForRestart.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01FAD2C (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsSetCcFileSizes(_FILE_OBJECT *a1, struct _CC_FILE_SIZES *a2)
{
  __int64 v2; // rdi
  NTSTATUS result; // eax
  NTSTATUS v4; // ebx

  v2 = *((_QWORD *)a1 + 3);
  result = CcSetFileSizesEx(a1, a2);
  v4 = result;
  if ( result < 0 && v2 && *(_DWORD *)(v2 + 204) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967289LL, 331711LL);
    ExRaiseStatus(v4);
  }
  return result;
}
