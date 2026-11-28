/*
 * XREFs of _TlgKeywordOn @ 0x1C0006DE4
 * Callers:
 *     PciStartHotPlugController @ 0x1C00018C8 (PciStartHotPlugController.c)
 *     PciGetHPXParameters @ 0x1C0006CE0 (PciGetHPXParameters.c)
 *     PciUpdateSaveRestoreData @ 0x1C00117F8 (PciUpdateSaveRestoreData.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001414C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0014524 (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0018600 (ExpressSaveTphRequesterCapability.c)
 *     PciApplyInitialHacks @ 0x1C002EC14 (PciApplyInitialHacks.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0035A80 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciProcessNewRootBus @ 0x1C003A3D8 (PciProcessNewRootBus.c)
 *     PciTraceLogUninitialize @ 0x1C004E3A4 (PciTraceLogUninitialize.c)
 *     PciTraceLogInitialize @ 0x1C00512F4 (PciTraceLogInitialize.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C00230E0 & 0x400000000000LL) != 0 && (qword_1C00230E8 & 0x400000000000LL) == qword_1C00230E8;
}
