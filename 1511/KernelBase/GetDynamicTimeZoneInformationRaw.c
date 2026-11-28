/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x180009E18
 * Callers:
 *     RtlpGetDynamicTimeZoneInformation @ 0x18000975C (RtlpGetDynamicTimeZoneInformation.c)
 *     RetrieveTimeZoneInformation @ 0x180009904 (RetrieveTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformation @ 0x18000A290 (GetDynamicTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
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
