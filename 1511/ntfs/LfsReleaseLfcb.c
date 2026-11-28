/*
 * XREFs of LfsReleaseLfcb @ 0x1C0019C3C
 * Callers:
 *     LfsFlushLfcb @ 0x1C001899C (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0019C6C (LfsFlushLfcbPriv.c)
 *     LfsFlushToLsnPriv @ 0x1C00A3040 (LfsFlushToLsnPriv.c)
 *     LfsReadNextLogRecord @ 0x1C00FCC3C (LfsReadNextLogRecord.c)
 *     LfsOpenLogFile @ 0x1C0118700 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C0118A7C (LfsRestartLogFile.c)
 *     LfsCloseLogFile @ 0x1C013F714 (LfsCloseLogFile.c)
 *     LfsVerifyLogFile @ 0x1C01ECA04 (LfsVerifyLogFile.c)
 *     LfsAllocateSpanningBuffer @ 0x1C01ECB48 (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
