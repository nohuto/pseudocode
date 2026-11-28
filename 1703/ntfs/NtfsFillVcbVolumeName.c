/*
 * XREFs of NtfsFillVcbVolumeName @ 0x1C011E0EC
 * Callers:
 *     NtfsRepairGetVolumeId @ 0x1C011E034 (NtfsRepairGetVolumeId.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsVolumeNameChangeWorker @ 0x1C015C540 (NtfsVolumeNameChangeWorker.c)
 *     NtfsCorruptionWorker @ 0x1C01A5790 (NtfsCorruptionWorker.c)
 *     NtfsResolveVolumeAndLogEventSpecial @ 0x1C020D3E0 (NtfsResolveVolumeAndLogEventSpecial.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFillVcbVolumeName(__int64 a1, __int64 a2, char a3)
{
  NTSTATUS v5; // ebx
  __int64 v6; // rax
  bool v7; // si
  _UNICODE_STRING DosName; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v7 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x10000000) != 0 )
  {
    if ( !a1 || (v6 = *(_QWORD *)(a1 + 104), *(_BYTE *)(v6 + 24) != 13) || *(_BYTE *)(v6 + 25) != 1 )
      v7 = 0;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7952), 1u);
  if ( !*(_WORD *)(a2 + 7936) || a3 )
  {
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2232)) && !v7 || KeAreAllApcsDisabled() )
      v5 = -1073741823;
    else
      v5 = IoVolumeDeviceToDosName(*(PVOID *)(a2 + 216), &DosName);
    if ( v5 >= 0 )
    {
      UnicodeString = *(_UNICODE_STRING *)(a2 + 7936);
      *(_UNICODE_STRING *)(a2 + 7936) = DosName;
      RtlFreeUnicodeString(&UnicodeString);
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7952));
  if ( NtfsStatusDebugFlags && v5 )
    NtfsStatusTraceAndDebugInternal(0LL, v5, 3540067LL);
  return (unsigned int)v5;
}
