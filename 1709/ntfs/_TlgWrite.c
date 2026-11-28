/*
 * XREFs of _TlgWrite @ 0x1C000D8E0
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C0054CBC (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C00A24C4 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryPinFile @ 0x1C00A6D90 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00B1480 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryEA @ 0x1C00B32F0 (NtfsTelemetryEA.c)
 *     NtfsTelemetryDismountEnd @ 0x1C00E085C (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryDismountBegin @ 0x1C00E1758 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00E1868 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryMount @ 0x1C00E2B08 (NtfsTelemetryMount.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00E3080 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryHardLink @ 0x1C00E69A8 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C0116270 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryCreateFile @ 0x1C013DD8C (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C01412C0 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryNamedStreams @ 0x1C014D5D0 (NtfsTelemetryNamedStreams.c)
 *     EEL_EtwEventHandler @ 0x1C0155030 (EEL_EtwEventHandler.c)
 *     NtfsTelemetryUsnDelete @ 0x1C015B1AC (NtfsTelemetryUsnDelete.c)
 *     LookUpTableFlushComplete @ 0x1C015C770 (LookUpTableFlushComplete.c)
 *     NtfsTelemetryTxf @ 0x1C016DC78 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryCompactFrs @ 0x1C01F3A7C (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C01F3C34 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryFailedMount @ 0x1C01F4048 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C01F4618 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C01F46B4 (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01F478C (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01F49FC (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01F4C00 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C01F4F68 (NtfsTelemetryVolumeInfoCritical.c)
 *     EfsOpenFile @ 0x1C021E6D0 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C021F224 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C021FE88 (EfspPostCreate.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C0227F58 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C022801C (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02280B0 (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C02281E4 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0228768 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C0228D68 (EdpEnforcementLog_FileRequiresEncryption.c)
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
