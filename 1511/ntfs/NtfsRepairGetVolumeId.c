/*
 * XREFs of NtfsRepairGetVolumeId @ 0x1C01086FC
 * Callers:
 *     NtfsDiskSpaceUsageWorker @ 0x1C0106F50 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C0107234 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsOnDiskFullWorker @ 0x1C017DF00 (NtfsOnDiskFullWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C0187438 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsEventLogCorruption @ 0x1C018F7B4 (NtfsEventLogCorruption.c)
 *     NtfsSendLogEvent @ 0x1C01917F0 (NtfsSendLogEvent.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C01B5FBC (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C01BE8E4 (NtfsRepairItem.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01C15E4 (NtfsRepairWriteEventWithLimit.c)
 * Callees:
 *     NtfsFillVcbVolumeName @ 0x1C010A614 (NtfsFillVcbVolumeName.c)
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
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7864), 1u);
  if ( *(_WORD *)(a2 + 7848) && RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(a2 + 7848), &StringOut) >= 0 )
  {
    *(_UNICODE_STRING *)a4 = StringOut;
    *a5 = 1;
  }
  else
  {
    StringOut.Length = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7864));
  if ( !StringOut.Length && !a3 && (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
  {
    v8 = *(_QWORD *)(a2 + 232);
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
