/*
 * XREFs of NtfsRepairGetVolumeId @ 0x1C011E034
 * Callers:
 *     NtfsLogIoLatencySummary @ 0x1C0108964 (NtfsLogIoLatencySummary.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011C180 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsTelemetryMount @ 0x1C011D558 (NtfsTelemetryMount.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C011DD10 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C011DE38 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsOnDiskFullWorker @ 0x1C0192A90 (NtfsOnDiskFullWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C019C938 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsEventLogCorruption @ 0x1C01A5DB4 (NtfsEventLogCorruption.c)
 *     NtfsSendLogEvent @ 0x1C01A7E20 (NtfsSendLogEvent.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01AC644 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C01D1850 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01DCEDC (NtfsRepairWriteEventWithLimit.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C01E2898 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     NtfsFillVcbVolumeName @ 0x1C011E0EC (NtfsFillVcbVolumeName.c)
 */

void __fastcall NtfsRepairGetVolumeId(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  __int64 v8; // rax
  USHORT v9; // cx
  int v10; // edx
  _UNICODE_STRING StringOut; // [rsp+20h] [rbp-38h] BYREF
  UNICODE_STRING StringIn; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)(a4 + 8) = 0LL;
  *(_DWORD *)a4 = 0;
  *a5 = 0;
  NtfsFillVcbVolumeName(a1, a2, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7952), 1u);
  if ( *(_WORD *)(a2 + 7936) && RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(a2 + 7936), &StringOut) >= 0 )
  {
    *(_UNICODE_STRING *)a4 = StringOut;
    *a5 = 1;
  }
  else
  {
    StringOut.Length = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7952));
  if ( !StringOut.Length && !a3 && (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
  {
    v8 = *(_QWORD *)(a2 + 240);
    if ( v8 )
    {
      v9 = *(_WORD *)(v8 + 6);
      if ( v9 > 0x40u || (v10 = v9, (v9 & 1) != 0) )
        v10 = 0;
      if ( v10 )
      {
        StringIn.MaximumLength = *(_WORD *)(v8 + 6);
        StringIn.Length = v9;
        StringIn.Buffer = (PWCH)(v8 + 32);
        if ( RtlDuplicateUnicodeString(0, &StringIn, &StringOut) >= 0 )
        {
          *(_UNICODE_STRING *)a4 = StringOut;
          *a5 = 1;
        }
      }
    }
  }
}
