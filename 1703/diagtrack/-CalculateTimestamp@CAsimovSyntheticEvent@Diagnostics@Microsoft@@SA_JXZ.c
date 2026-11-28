/*
 * XREFs of ?CalculateTimestamp@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA_JXZ @ 0x180007728
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 * Callees:
 *     ?CalculateTimestampFromRawTime@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA_J_K@Z @ 0x18000778C (-CalculateTimestampFromRawTime@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA_J_K@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 */

__int64 Microsoft::Diagnostics::CAsimovSyntheticEvent::CalculateTimestamp(void)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    L"AllowTimechangesToAffectEtwTimestamps",
    &v1);
  if ( v1 == 1 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&PerformanceCount);
    return PerformanceCount.QuadPart;
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    if ( HIBYTE(dword_18024C5C8) )
      return PerformanceCount.QuadPart;
    else
      return Microsoft::Diagnostics::CAsimovSyntheticEvent::CalculateTimestampFromRawTime(PerformanceCount.QuadPart);
  }
}
