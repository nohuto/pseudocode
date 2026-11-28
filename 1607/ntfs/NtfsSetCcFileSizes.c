/*
 * XREFs of NtfsSetCcFileSizes @ 0x1C0010B94
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C004B4A8 (TxfExtendTopsStream.c)
 *     OpenAttributeForRestart @ 0x1C009B500 (OpenAttributeForRestart.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtOfsSetLength @ 0x1C00E8FC8 (NtOfsSetLength.c)
 *     NtfsExtendDataStream @ 0x1C010EEA0 (NtfsExtendDataStream.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011FC88 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeleteDirectory @ 0x1C0120224 (NtfsInitializeDeleteDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C01220B4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C01223F4 (NtfsCreateCorruptLog.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     TxfInitializeRootDirScb @ 0x1C012B1AC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     TxfMakeRmLive @ 0x1C012BE6C (TxfMakeRmLive.c)
 *     NtfsFindHighestIndexEntry @ 0x1C012C9D8 (NtfsFindHighestIndexEntry.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtfsExtendBitmap @ 0x1C017B978 (NtfsExtendBitmap.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0181A9C (NtfsSetCorruptLogVdl.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 *     OpenAttributesForRestart @ 0x1C01B1E84 (OpenAttributesForRestart.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01EA49C (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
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
      NtfsStatusTraceAndDebugInternal(0LL, 4294967289LL, 331716LL);
    ExRaiseStatus(v4);
  }
  return result;
}
