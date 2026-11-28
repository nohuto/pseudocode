/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x1800159AC
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x180019310 (RetrieveTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformation @ 0x180019DC0 (GetDynamicTimeZoneInformation.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x18001A2A8 (RtlpGetDynamicTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

__int64 __fastcall GetDynamicTimeZoneInformationRaw(PVOID SystemInformation)
{
  NTSTATUS v1; // eax

  if ( *(_DWORD *)(BaseStaticServerData + 2864) != -1 )
    return GetClientDynamicTimeZoneInformation(SystemInformation);
  v1 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
  if ( v1 >= 0 )
    return MEMORY[0x7FFE0240];
  BaseSetLastNTError((unsigned int)v1);
  return 0xFFFFFFFFLL;
}
