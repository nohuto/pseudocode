/*
 * XREFs of NtfsSetCcFileSizes @ 0x1C000E144
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C00500C8 (TxfExtendTopsStream.c)
 *     NtOfsSetLength @ 0x1C00F18B4 (NtOfsSetLength.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011BC48 (NtfsInitializeExtendDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C011CC74 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C011E438 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0122A58 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0122CDC (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C01245C8 (TxfMakeRmLive.c)
 *     NtfsFindHighestIndexEntry @ 0x1C012515C (NtfsFindHighestIndexEntry.c)
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsExtendDataStream @ 0x1C01405E8 (NtfsExtendDataStream.c)
 *     OpenAttributeForRestart @ 0x1C015054C (OpenAttributeForRestart.c)
 *     NtfsSetCorruptLogVdl @ 0x1C01675F0 (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1C0169ED0 (NtfsExtendBitmap.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 *     OpenAttributesForRestart @ 0x1C01E1910 (OpenAttributesForRestart.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0209A2C (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsSetCcFileSizes(_FILE_OBJECT *a1, __int64 a2, struct _CC_FILE_SIZES *a3)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx

  result = CcSetFileSizesEx(a1, a3);
  v5 = result;
  if ( result < 0 && *(_DWORD *)(a2 + 204) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967289LL, 331913LL);
    ExRaiseStatus(v5);
  }
  return result;
}
