/*
 * XREFs of _TlgKeywordOn @ 0x1C0006048
 * Callers:
 *     PciStartHotPlugController @ 0x1C0005C08 (PciStartHotPlugController.c)
 *     PciGetHPXParameters @ 0x1C0005E50 (PciGetHPXParameters.c)
 *     PciUpdateSaveRestoreData @ 0x1C00112C4 (PciUpdateSaveRestoreData.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0013EF8 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C00142D4 (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C00181E0 (ExpressSaveTphRequesterCapability.c)
 *     PciApplyInitialHacks @ 0x1C002F950 (PciApplyInitialHacks.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0036040 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciProcessNewRootBus @ 0x1C00395E8 (PciProcessNewRootBus.c)
 *     PciTraceLogUninitialize @ 0x1C004D5E4 (PciTraceLogUninitialize.c)
 *     PciTraceLogInitialize @ 0x1C0050000 (PciTraceLogInitialize.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C00230E0 & 0x400000000000LL) != 0 && (qword_1C00230E8 & 0x400000000000LL) == qword_1C00230E8;
}
