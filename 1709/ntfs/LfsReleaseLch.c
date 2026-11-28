/*
 * XREFs of LfsReleaseLch @ 0x1C000651C
 * Callers:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     LfsFlushDiskCache @ 0x1C0005DB8 (LfsFlushDiskCache.c)
 *     LfsQueryLogFileUsage @ 0x1C00AF2F8 (LfsQueryLogFileUsage.c)
 *     LfsQueryLogFileInformation @ 0x1C00AF454 (LfsQueryLogFileInformation.c)
 *     LfsSetDurableLsn @ 0x1C00B0F3C (LfsSetDurableLsn.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00B1BB0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsWrite @ 0x1C0103040 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C0103ED0 (LfsQueryLastLsn.c)
 *     LfsCloseLogFile @ 0x1C012A5C4 (LfsCloseLogFile.c)
 *     LfsWriteRestartArea @ 0x1C012B1C0 (LfsWriteRestartArea.c)
 *     LfsReadRestartArea @ 0x1C0130E3C (LfsReadRestartArea.c)
 *     LfsResetUndoTotal @ 0x1C0131034 (LfsResetUndoTotal.c)
 *     LfsDeleteLogHandle @ 0x1C0133B04 (LfsDeleteLogHandle.c)
 *     LfsReadLogRecord @ 0x1C014F4F0 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C014FB20 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C01508F4 (LfsTerminateLogQuery.c)
 *     LfsGetActiveLsnRange @ 0x1C01555A0 (LfsGetActiveLsnRange.c)
 *     LfsVerifyLogFile @ 0x1C021D0F8 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
