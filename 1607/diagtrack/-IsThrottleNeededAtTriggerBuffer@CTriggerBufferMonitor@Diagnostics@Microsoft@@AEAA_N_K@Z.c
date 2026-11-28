/*
 * XREFs of ?IsThrottleNeededAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18007D330
 * Callers:
 *     ?IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18007D298 (-IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::IsThrottleNeededAtTriggerBuffer(
        Microsoft::Diagnostics::CTriggerBufferMonitor *this,
        unsigned __int64 a2)
{
  unsigned __int16 v3; // cx
  unsigned __int64 v4; // r10
  int v6; // [rsp+38h] [rbp-20h]

  v3 = *((_WORD *)this + 76);
  if ( v3 > 1u )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * (v3 - 2));
    if ( a2 < v4 )
    {
      v6 = v3;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0xBu,
        0x258u,
        0,
        1,
        (__int64)L"Throttle buffer recover at Trigger Buffer. Index: %hu, Th: %llu, Count: %Iu",
        v6,
        v4,
        a2);
      --*((_WORD *)this + 76);
      return 0;
    }
  }
  return v3 < (unsigned __int64)((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3)
      && a2 >= *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * v3);
}
