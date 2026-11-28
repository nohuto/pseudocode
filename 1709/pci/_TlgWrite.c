/*
 * XREFs of _TlgWrite @ 0x1C0007184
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

TLG_STATUS __stdcall TlgWrite(
        TraceLoggingHProvider hProvider,
        const void *pEventMetadata,
        LPCGUID pActivityId,
        LPCGUID pRelatedActivityId,
        UINT32 cData,
        EVENT_DATA_DESCRIPTOR *pData)
{
  unsigned int v6; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)pEventMetadata - (unsigned int)&TraceLoggingMetadata) | (*(unsigned __int8 *)pEventMetadata << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  pData->Ptr = (unsigned __int64)EventInformation;
  v6 = *(unsigned __int16 *)EventInformation;
  pData[1].Ptr = (unsigned __int64)pEventMetadata + 11;
  pData->Size = v6;
  pData->Reserved = 2;
  pData[1].Size = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  pData[1].Reserved = 1;
  return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, cData, pData);
}
