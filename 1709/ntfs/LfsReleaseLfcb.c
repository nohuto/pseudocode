/*
 * XREFs of LfsReleaseLfcb @ 0x1C00079EC
 * Callers:
 *     LfsFlushLfcbPriv @ 0x1C0005B2C (LfsFlushLfcbPriv.c)
 *     LfsFlushLfcb @ 0x1C0006590 (LfsFlushLfcb.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     LfsFlushToLsnPriv @ 0x1C00B1CB0 (LfsFlushToLsnPriv.c)
 *     LfsOpenLogFile @ 0x1C012ADE0 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C012C65C (LfsRestartLogFile.c)
 *     LfsReadNextLogRecord @ 0x1C014FB20 (LfsReadNextLogRecord.c)
 *     LfsVerifyLogFile @ 0x1C021D0F8 (LfsVerifyLogFile.c)
 *     LfsAllocateSpanningBuffer @ 0x1C021D24C (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
