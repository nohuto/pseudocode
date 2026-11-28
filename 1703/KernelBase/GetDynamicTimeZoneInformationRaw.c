/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x18005A86C
 * Callers:
 *     RtlpGetDynamicTimeZoneInformation @ 0x180059D80 (RtlpGetDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformation @ 0x18005A060 (GetDynamicTimeZoneInformation.c)
 *     RetrieveTimeZoneInformation @ 0x18005A45C (RetrieveTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

__int64 __fastcall GetDynamicTimeZoneInformationRaw(PVOID SystemInformation)
{
  int v1; // eax

  if ( *(_DWORD *)(BaseStaticServerData + 2864) != -1 )
    return GetClientDynamicTimeZoneInformation(SystemInformation);
  v1 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
  if ( v1 >= 0 )
    return MEMORY[0x7FFE0240];
  BaseSetLastNTError(v1);
  return 0xFFFFFFFFLL;
}
