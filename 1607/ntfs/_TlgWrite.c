/*
 * XREFs of _TlgWrite @ 0x1C0025D2C
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C00510B0 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryEA @ 0x1C00AD548 (NtfsTelemetryEA.c)
 *     EfspFileRequiresEncryption @ 0x1C00DB0A4 (EfspFileRequiresEncryption.c)
 *     NtfsTelemetryCreateFile @ 0x1C010350C (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryHardLink @ 0x1C0104ADC (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0104D48 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0105FE0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C01073BC (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryCompression @ 0x1C01081A4 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C0108D14 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryNamedStreams @ 0x1C0108DA0 (NtfsTelemetryNamedStreams.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0111230 (NtfsCheckpointAllVolumes.c)
 *     NtfsTelemetryMount @ 0x1C011EE2C (NtfsTelemetryMount.c)
 *     EEL_EtwEventHandler @ 0x1C0145230 (EEL_EtwEventHandler.c)
 *     NtfsTelemetryUsnDelete @ 0x1C01491F0 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryCompactFrs @ 0x1C01C5600 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C01C57B8 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01C5BCC (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01C5CC4 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryFailedMount @ 0x1C01C5DD0 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryPinFile @ 0x1C01C6130 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C01C6234 (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryTxf @ 0x1C01C6308 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01C6408 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01C6674 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01C6880 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C01C6BE8 (NtfsTelemetryVolumeInfoCritical.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C020C5B4 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C020C674 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C020C704 (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C020C830 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C020CDA8 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C020D3A8 (EdpEnforcementLog_FileRequiresEncryption.c)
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
