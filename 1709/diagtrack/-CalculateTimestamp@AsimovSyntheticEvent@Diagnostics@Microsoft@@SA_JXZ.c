/*
 * XREFs of ?CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA_JXZ @ 0x1801293F4
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?CalculateTimestampFromRawTime@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA_J_K@Z @ 0x18012946C (-CalculateTimestampFromRawTime@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA_J_K@Z.c)
 */

__int64 Microsoft::Diagnostics::AsimovSyntheticEvent::CalculateTimestamp(void)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
    &v1);
  if ( v1 == 1 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return (__int64)SystemTimeAsFileTime;
  }
  else
  {
    SystemTimeAsFileTime = 0LL;
    QueryPerformanceCounter((LARGE_INTEGER *)&SystemTimeAsFileTime);
    if ( HIBYTE(dword_18026EBA0) )
      return (__int64)SystemTimeAsFileTime;
    else
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CalculateTimestampFromRawTime(*(_QWORD *)&SystemTimeAsFileTime);
  }
}
