/*
 * XREFs of _TlgKeywordOn @ 0x1C0007224
 * Callers:
 *     PciStartHotPlugController @ 0x1C00056F4 (PciStartHotPlugController.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C000A48C (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciHibernateInfoUpdate @ 0x1C000C068 (PciHibernateInfoUpdate.c)
 *     PciUpdateSaveRestoreData @ 0x1C00144E4 (PciUpdateSaveRestoreData.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0017554 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001794C (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C001BF2C (ExpressSaveTphRequesterCapability.c)
 *     PciDevice_Start @ 0x1C0039C60 (PciDevice_Start.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C003C4A0 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciApplyInitialHacks @ 0x1C003C904 (PciApplyInitialHacks.c)
 *     PciProcessNewRootBus @ 0x1C00411B8 (PciProcessNewRootBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0053390 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciTraceLogUninitialize @ 0x1C0053CDC (PciTraceLogUninitialize.c)
 *     PciTraceLogInitialize @ 0x1C0057398 (PciTraceLogInitialize.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C00280E0 & 0x400000000000LL) != 0 && (qword_1C00280E8 & 0x400000000000LL) == qword_1C00280E8;
}
