/*
 * XREFs of NtfsGetNextChildScb @ 0x1C000516C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004394C (NtfsUpdateFcbAndScb.c)
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     NtfsGetAttributeListSize @ 0x1C00A310C (NtfsGetAttributeListSize.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsBreakBatchOplock @ 0x1C00BBF50 (NtfsBreakBatchOplock.c)
 *     TxfCheckForLockConflict @ 0x1C00BF030 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsDeleteScb @ 0x1C00C2B20 (NtfsDeleteScb.c)
 *     NtfsCommonClose @ 0x1C00D0B50 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCheckFileForDelete @ 0x1C00F0B5C (NtfsCheckFileForDelete.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsClearRecursiveLcb @ 0x1C00F2D54 (NtfsClearRecursiveLcb.c)
 *     NtfsGetNextScb @ 0x1C00F2EAC (NtfsGetNextScb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsCreatePrerestartScb @ 0x1C01274D4 (NtfsCreatePrerestartScb.c)
 *     NtfsMarkHandle @ 0x1C0142848 (NtfsMarkHandle.c)
 *     NtfsIsFileStillValid @ 0x1C017EA5C (NtfsIsFileStillValid.c)
 *     NtfsFlushFcb @ 0x1C0190F54 (NtfsFlushFcb.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01A7D9C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsAcquireAllFiles @ 0x1C01B0FD8 (NtfsAcquireAllFiles.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfCreateBackupFile @ 0x1C01C9CB4 (TxfCreateBackupFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01D5864 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfRedoCreateBackupFile @ 0x1C01EC244 (TxfRedoCreateBackupFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01F4870 (TxfTransCleanupTxfWriterInformation.c)
 *     NtfsRemoveUsnReservation @ 0x1C01FF80C (NtfsRemoveUsnReservation.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextChildScb(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // rdx
  __int64 v5; // rax

  if ( a2 )
    v3 = *(_QWORD **)(a2 + 152);
  else
    v3 = *(_QWORD **)(a1 + 56);
  while ( v3 != (_QWORD *)(a1 + 56) )
  {
    if ( a3 )
      return v3 - 19;
    v5 = v3[45];
    if ( !v5 || (*(_DWORD *)(v5 + 24) & 6) == 0 )
      return v3 - 19;
    v3 = (_QWORD *)*v3;
  }
  return 0LL;
}
