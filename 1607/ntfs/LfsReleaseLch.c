/*
 * XREFs of LfsReleaseLch @ 0x1C0019150
 * Callers:
 *     LfsSetDefragLsn @ 0x1C0001040 (LfsSetDefragLsn.c)
 *     LfsFlushDiskCache @ 0x1C00192A4 (LfsFlushDiskCache.c)
 *     LfsTerminateLogQuery @ 0x1C0097AF8 (LfsTerminateLogQuery.c)
 *     LfsReadNextLogRecord @ 0x1C009838C (LfsReadNextLogRecord.c)
 *     LfsReadLogRecord @ 0x1C009C1A8 (LfsReadLogRecord.c)
 *     LfsWrite @ 0x1C00EE510 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00EF430 (LfsQueryLastLsn.c)
 *     LfsSetDurableLsn @ 0x1C00FABCC (LfsSetDurableLsn.c)
 *     LfsQueryLogFileInformation @ 0x1C00FACE0 (LfsQueryLogFileInformation.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB618 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsFlushToLsn @ 0x1C00FB710 (LfsFlushToLsn.c)
 *     LfsQueryLogFileUsage @ 0x1C00FBB10 (LfsQueryLogFileUsage.c)
 *     LfsWriteRestartArea @ 0x1C00FC424 (LfsWriteRestartArea.c)
 *     LfsResetUndoTotal @ 0x1C0103310 (LfsResetUndoTotal.c)
 *     LfsReadRestartArea @ 0x1C0137214 (LfsReadRestartArea.c)
 *     LfsGetActiveLsnRange @ 0x1C0203004 (LfsGetActiveLsnRange.c)
 *     LfsCloseLogFile @ 0x1C0203348 (LfsCloseLogFile.c)
 *     LfsDeleteLogHandle @ 0x1C0203724 (LfsDeleteLogHandle.c)
 *     LfsVerifyLogFile @ 0x1C02037B4 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
