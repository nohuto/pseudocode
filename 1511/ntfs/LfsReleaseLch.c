/*
 * XREFs of LfsReleaseLch @ 0x1C0005468
 * Callers:
 *     LfsFlushDiskCache @ 0x1C0004E30 (LfsFlushDiskCache.c)
 *     LfsSetDefragLsn @ 0x1C0005174 (LfsSetDefragLsn.c)
 *     LfsWriteRestartArea @ 0x1C009F828 (LfsWriteRestartArea.c)
 *     LfsSetDurableLsn @ 0x1C00A2B4C (LfsSetDurableLsn.c)
 *     LfsQueryLogFileInformation @ 0x1C00A2C60 (LfsQueryLogFileInformation.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00A2DCC (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsFlushToLsn @ 0x1C00A2EC0 (LfsFlushToLsn.c)
 *     LfsQueryLogFileUsage @ 0x1C00A3244 (LfsQueryLogFileUsage.c)
 *     LfsQueryLastLsn @ 0x1C00ABB64 (LfsQueryLastLsn.c)
 *     LfsWrite @ 0x1C00D63E0 (LfsWrite.c)
 *     LfsReadNextLogRecord @ 0x1C00FCC3C (LfsReadNextLogRecord.c)
 *     LfsReadLogRecord @ 0x1C00FD328 (LfsReadLogRecord.c)
 *     LfsResetUndoTotal @ 0x1C01001B8 (LfsResetUndoTotal.c)
 *     LfsTerminateLogQuery @ 0x1C01061F8 (LfsTerminateLogQuery.c)
 *     LfsReadRestartArea @ 0x1C01181B4 (LfsReadRestartArea.c)
 *     LfsDeleteLogHandle @ 0x1C013C848 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C013F714 (LfsCloseLogFile.c)
 *     LfsGetActiveLsnRange @ 0x1C014924C (LfsGetActiveLsnRange.c)
 *     LfsVerifyLogFile @ 0x1C01ECA04 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
