/*
 * XREFs of ?IsThrottleNeededAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180042F18
 * Callers:
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180044774 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CThrottleMonitor::IsThrottleNeededAtTriggerBuffer(
        Microsoft::Diagnostics::CThrottleMonitor *this,
        unsigned __int64 a2)
{
  unsigned __int16 v3; // cx

  v3 = *((_WORD *)this + 2684);
  if ( v3 > 1u && a2 < *(_QWORD *)(*((_QWORD *)this + 668) + 8LL * (v3 - 2)) )
  {
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 11LL, 600LL);
    --*((_WORD *)this + 2684);
    return 0;
  }
  return v3 < (unsigned __int64)((__int64)(*((_QWORD *)this + 669) - *((_QWORD *)this + 668)) >> 3)
      && a2 >= *(_QWORD *)(*((_QWORD *)this + 668) + 8LL * v3);
}
