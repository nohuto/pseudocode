/*
 * XREFs of _TlgWrite @ 0x1C000EB38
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
