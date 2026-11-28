/*
 * XREFs of NtfsRepairGetVolumeId @ 0x1C01330CC
 * Callers:
 *     NtfsDismountVolume @ 0x1C00E0988 (NtfsDismountVolume.c)
 *     NtfsTelemetryMount @ 0x1C00E2B08 (NtfsTelemetryMount.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C0131338 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsLogIoLatencySummary @ 0x1C014E9A4 (NtfsLogIoLatencySummary.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0155CB0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C015D3B0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsOnDiskFullWorker @ 0x1C01A7480 (NtfsOnDiskFullWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01AFA30 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsEventLogCorruption @ 0x1C01B89B4 (NtfsEventLogCorruption.c)
 *     NtfsSendLogEvent @ 0x1C01BA940 (NtfsSendLogEvent.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01C01B4 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01DC4E4 (NtfsPerformSurpriseRemoval.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C01E3640 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01EECF4 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C01F43DC (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     NtfsFillVcbVolumeName @ 0x1C0133F08 (NtfsFillVcbVolumeName.c)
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
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7888), 1u);
  if ( *(_WORD *)(a2 + 7872) && RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(a2 + 7872), &StringOut) >= 0 )
  {
    *(_UNICODE_STRING *)a4 = StringOut;
    *a5 = 1;
  }
  else
  {
    StringOut.Length = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7888));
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
