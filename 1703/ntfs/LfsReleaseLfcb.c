/*
 * XREFs of LfsReleaseLfcb @ 0x1C00074B4
 * Callers:
 *     LfsFlushLfcbPriv @ 0x1C00032B0 (LfsFlushLfcbPriv.c)
 *     LfsFlushLfcb @ 0x1C0006070 (LfsFlushLfcb.c)
 *     LfsReadNextLogRecord @ 0x1C009EF2C (LfsReadNextLogRecord.c)
 *     LfsAllocateSpanningBuffer @ 0x1C009FC88 (LfsAllocateSpanningBuffer.c)
 *     LfsFlushToLsnPriv @ 0x1C00AF8C4 (LfsFlushToLsnPriv.c)
 *     LfsOpenLogFile @ 0x1C012AA5C (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C012ADDC (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C020E8BC (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
