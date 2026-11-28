/*
 * XREFs of NtfsTelemetryGuard @ 0x1C0007D48
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C00A0008 (NtfsQueryFileLayout.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsCommonSetEa @ 0x1C00AEC18 (NtfsCommonSetEa.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B28D0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonQueryEa @ 0x1C00B2AE8 (NtfsCommonQueryEa.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsDismountVolume @ 0x1C00E0988 (NtfsDismountVolume.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0140BA0 (NtfsCheckpointAllVolumes.c)
 *     NtfsMarkHandle @ 0x1C014C5E0 (NtfsMarkHandle.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsCorruptionWorker @ 0x1C01B83C0 (NtfsCorruptionWorker.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01DC4E4 (NtfsPerformSurpriseRemoval.c)
 *     NtfsDeleteUsnSpecial @ 0x1C021A730 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryGuard(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 HighLimit; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 LowLimit; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1;
  if ( dword_1C0083090 <= 5u )
  {
    _InterlockedIncrement(&TelemetryGlobalData);
  }
  else
  {
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit >= v1 )
      return 1;
    _InterlockedIncrement(&dword_1C0084604);
  }
  return 0;
}
