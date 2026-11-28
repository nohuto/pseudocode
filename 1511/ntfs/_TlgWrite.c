/*
 * XREFs of _TlgWrite @ 0x1C00018F0
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C004DD78 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C0093500 (NtfsTelemetryDelayedBootEvents.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00935D8 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C0093FEC (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0094078 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0094D98 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C0098468 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryEA @ 0x1C00DABF4 (NtfsTelemetryEA.c)
 *     EfspFileRequiresEncryption @ 0x1C00EE494 (EfspFileRequiresEncryption.c)
 *     NtfsTelemetryHardLink @ 0x1C00F784C (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C00FA9BC (NtfsTelemetryCompression.c)
 *     NtfsTelemetryUsnDelete @ 0x1C0106BAC (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryMount @ 0x1C0108048 (NtfsTelemetryMount.c)
 *     NtfsTelemetryDismountBegin @ 0x1C013FBEC (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0140E74 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryTxf @ 0x1C01480BC (NtfsTelemetryTxf.c)
 *     NtfsTelemetryPinFile @ 0x1C0148F00 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryCompactFrs @ 0x1C01C5EFC (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C01C60AC (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryFailedMount @ 0x1C01C64B8 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C01C65E8 (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01C66BC (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01C6928 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01C6B34 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C01C6E9C (NtfsTelemetryVolumeInfoCritical.c)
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
