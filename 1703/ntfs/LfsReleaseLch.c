/*
 * XREFs of LfsReleaseLch @ 0x1C0006040
 * Callers:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     LfsFlushDiskCache @ 0x1C0005BD0 (LfsFlushDiskCache.c)
 *     LfsReadLogRecord @ 0x1C009E8FC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C009EF2C (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C009FB80 (LfsTerminateLogQuery.c)
 *     LfsSetDurableLsn @ 0x1C00AED84 (LfsSetDurableLsn.c)
 *     LfsQueryLogFileUsage @ 0x1C00AEF14 (LfsQueryLogFileUsage.c)
 *     LfsQueryLogFileInformation @ 0x1C00AF070 (LfsQueryLogFileInformation.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00AF1E0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsFlushToLsn @ 0x1C00AF740 (LfsFlushToLsn.c)
 *     LfsWrite @ 0x1C00D0160 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C0106B58 (LfsQueryLastLsn.c)
 *     LfsResetUndoTotal @ 0x1C010D9C0 (LfsResetUndoTotal.c)
 *     LfsWriteRestartArea @ 0x1C010E6D8 (LfsWriteRestartArea.c)
 *     LfsReadRestartArea @ 0x1C012D98C (LfsReadRestartArea.c)
 *     LfsDeleteLogHandle @ 0x1C0155EF8 (LfsDeleteLogHandle.c)
 *     LfsGetActiveLsnRange @ 0x1C020E17C (LfsGetActiveLsnRange.c)
 *     LfsCloseLogFile @ 0x1C020E4E0 (LfsCloseLogFile.c)
 *     LfsVerifyLogFile @ 0x1C020E8BC (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
