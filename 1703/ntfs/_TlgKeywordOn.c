/*
 * XREFs of _TlgKeywordOn @ 0x1C0019FB8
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
 *     EfsDecryptFekClient @ 0x1C0214CB0 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C0215198 (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C021889C (EdpEnforcementLog_FileAccessDenied.c)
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
