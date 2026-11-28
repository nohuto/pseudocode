/*
 * XREFs of LfsReleaseLfcb @ 0x1C0019080
 * Callers:
 *     LfsFlushLfcb @ 0x1C0017DDC (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C00195E8 (LfsFlushLfcbPriv.c)
 *     LfsReadNextLogRecord @ 0x1C009838C (LfsReadNextLogRecord.c)
 *     LfsFlushToLsnPriv @ 0x1C00FB890 (LfsFlushToLsnPriv.c)
 *     LfsOpenLogFile @ 0x1C01353C8 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C01357E8 (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C02037B4 (LfsVerifyLogFile.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0203C9C (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
