/*
 * XREFs of _TlgKeywordOn @ 0x1C0001988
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

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (keyword & *((_QWORD *)hProvider + 2)) != 0
      && (keyword & *((_QWORD *)hProvider + 3)) == *((_QWORD *)hProvider + 3);
}
