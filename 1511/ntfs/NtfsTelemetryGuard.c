/*
 * XREFs of NtfsTelemetryGuard @ 0x1C0001E8C
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0092F90 (NtfsCheckpointAllVolumes.c)
 *     NtfsQueryFileLayout @ 0x1C00936FC (NtfsQueryFileLayout.c)
 *     NtfsCommonSetEa @ 0x1C0097D04 (NtfsCommonSetEa.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00982A0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 *     NtfsDeleteUsnJournal @ 0x1C01064AC (NtfsDeleteUsnJournal.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsCommonPnp @ 0x1C011EDE0 (NtfsCommonPnp.c)
 *     NtfsMarkHandle @ 0x1C011F5B4 (NtfsMarkHandle.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsCorruptionWorker @ 0x1C018F1E0 (NtfsCorruptionWorker.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E9FD0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryGuard(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 HighLimit; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 LowLimit; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1;
  if ( dword_1C0073040 > 5u )
  {
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit >= v1 )
      return 1;
    _InterlockedIncrement(&TelemetryGlobalData);
  }
  return 0;
}
