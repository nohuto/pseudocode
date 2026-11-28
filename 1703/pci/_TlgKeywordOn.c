/*
 * XREFs of _TlgKeywordOn @ 0x1C0007D98
 * Callers:
 *     PciStartHotPlugController @ 0x1C00067F0 (PciStartHotPlugController.c)
 *     PciUpdateSaveRestoreData @ 0x1C0012DF8 (PciUpdateSaveRestoreData.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00159EC (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0015DDC (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0019CAC (ExpressSaveTphRequesterCapability.c)
 *     PciApplyInitialHacks @ 0x1C00311FC (PciApplyInitialHacks.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0037D80 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciProcessNewRootBus @ 0x1C003D7A0 (PciProcessNewRootBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0051250 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciTraceLogUninitialize @ 0x1C0051AF4 (PciTraceLogUninitialize.c)
 *     PciTraceLogInitialize @ 0x1C0055020 (PciTraceLogInitialize.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C00260E0 & 0x400000000000LL) != 0 && (qword_1C00260E8 & 0x400000000000LL) == qword_1C00260E8;
}
