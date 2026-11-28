/*
 * XREFs of NtfsGetNextChildScb @ 0x1C0004F78
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0049D1C (NtfsUpdateFcbAndScb.c)
 *     NtfsIsFileStillValid @ 0x1C00A63B4 (NtfsIsFileStillValid.c)
 *     NtfsCheckFileForDelete @ 0x1C00AA64C (NtfsCheckFileForDelete.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsGetNextScb @ 0x1C00ABF94 (NtfsGetNextScb.c)
 *     NtfsClearRecursiveLcb @ 0x1C00AC260 (NtfsClearRecursiveLcb.c)
 *     NtfsGetAttributeListSize @ 0x1C00AC3D4 (NtfsGetAttributeListSize.c)
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsDeleteScb @ 0x1C00C43C0 (NtfsDeleteScb.c)
 *     TxfCheckForLockConflict @ 0x1C00CBA80 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsCreatePrerestartScb @ 0x1C01368B8 (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsAcquireAllFiles @ 0x1C013E868 (NtfsAcquireAllFiles.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0142940 (TxfTransCleanupTxfWriterInformation.c)
 *     NtfsMarkHandle @ 0x1C014C5E0 (NtfsMarkHandle.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C014CFC4 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     NtfsFlushFcb @ 0x1C01C3330 (NtfsFlushFcb.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01DA284 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     TxfCreateBackupFile @ 0x1C01F6D40 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C020B7F0 (TxfRedoCreateBackupFile.c)
 *     NtfsRemoveUsnReservation @ 0x1C021B218 (NtfsRemoveUsnReservation.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextChildScb(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // rdx
  __int64 v4; // rax

  if ( a2 )
    v3 = *(_QWORD **)(a2 + 152);
  else
    v3 = *(_QWORD **)(a1 + 56);
  while ( v3 != (_QWORD *)(a1 + 56) )
  {
    if ( a3 )
      return v3 - 19;
    v4 = v3[45];
    if ( !v4 || (*(_DWORD *)(v4 + 24) & 6) == 0 )
      return v3 - 19;
    v3 = (_QWORD *)*v3;
  }
  return 0LL;
}
