/*
 * XREFs of NtfsTelemetryGuard @ 0x1C000612C
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ACC40 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonQueryEa @ 0x1C00ADBBC (NtfsCommonQueryEa.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsSetCompression @ 0x1C00F8400 (NtfsSetCompression.c)
 *     NtfsCommonSetEa @ 0x1C01002C8 (NtfsCommonSetEa.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsQueryFileLayout @ 0x1C0108420 (NtfsQueryFileLayout.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0111230 (NtfsCheckpointAllVolumes.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C0142848 (NtfsMarkHandle.c)
 *     NtfsDeleteUsnJournal @ 0x1C0148ACC (NtfsDeleteUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsCorruptionWorker @ 0x1C01866A0 (NtfsCorruptionWorker.c)
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01AA5B8 (NtfsPerformSurpriseRemoval.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01FED40 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryGuard(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 HighLimit; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 LowLimit; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1;
  if ( dword_1C0078020 <= 5u )
  {
    _InterlockedIncrement(&TelemetryGlobalData);
  }
  else
  {
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit >= v1 )
      return 1;
    _InterlockedIncrement(&dword_1C0079264);
  }
  return 0;
}
