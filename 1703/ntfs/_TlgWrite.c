/*
 * XREFs of _TlgWrite @ 0x1C0019F1C
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C00516C8 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C009E7F4 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryCreateFile @ 0x1C00C5B38 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryEA @ 0x1C00D8DA0 (NtfsTelemetryEA.c)
 *     NtfsTelemetryCompression @ 0x1C0106C18 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryHardLink @ 0x1C0108128 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C010839C (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C010905C (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010A2F4 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C011401C (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryNamedStreams @ 0x1C01187FC (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryUsnDelete @ 0x1C011D1A4 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryMount @ 0x1C011D558 (NtfsTelemetryMount.c)
 *     EEL_EtwEventHandler @ 0x1C013FAB0 (EEL_EtwEventHandler.c)
 *     LookUpTableFlushComplete @ 0x1C013FB64 (LookUpTableFlushComplete.c)
 *     NtfsTelemetryTxf @ 0x1C015BDA8 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryCompactFrs @ 0x1C01E1CE4 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C01E1E9C (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01E22B8 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01E23CC (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryFailedMount @ 0x1C01E2504 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryPinFile @ 0x1C01E2AD4 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C01E2BE0 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C01E2C7C (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01E2D54 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01E2FC4 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01E31C8 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C01E3530 (NtfsTelemetryVolumeInfoCritical.c)
 *     EfspFileRequiresEncryption @ 0x1C0210394 (EfspFileRequiresEncryption.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C021808C (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C0218150 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02181E4 (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C0218318 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C021889C (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C0218E9C (EdpEnforcementLog_FileRequiresEncryption.c)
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
  int v7; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)pEventMetadata - (unsigned int)&TraceLoggingMetadata) | (*(unsigned __int8 *)pEventMetadata << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  *(_QWORD *)pData = *((_QWORD *)hProvider + 1);
  v7 = **((unsigned __int16 **)hProvider + 1);
  *((_QWORD *)pData + 2) = (char *)pEventMetadata + 11;
  *((_DWORD *)pData + 2) = v7;
  *((_DWORD *)pData + 3) = 2;
  *((_DWORD *)pData + 6) = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  *((_DWORD *)pData + 7) = 1;
  return EtwWriteTransfer(*((_QWORD *)hProvider + 4), &EventDescriptor, 0LL, 0LL, cData, pData);
}
