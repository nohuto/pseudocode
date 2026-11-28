/*
 * XREFs of _TlgKeywordOn @ 0x1C000D97C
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
 *     EfsDecryptFekClient @ 0x1C02249FC (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C0224EE4 (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0228768 (EdpEnforcementLog_FileAccessDenied.c)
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
