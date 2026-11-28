/*
 * XREFs of _TlgKeywordOn @ 0x1C001CEB0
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
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C020CDA8 (EdpEnforcementLog_FileAccessDenied.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  BOOLEAN v2; // r8

  v2 = 0;
  if ( !keyword
    || (keyword & *((_QWORD *)hProvider + 2)) != 0
    && (keyword & *((_QWORD *)hProvider + 3)) == *((_QWORD *)hProvider + 3) )
  {
    return 1;
  }
  return v2;
}
