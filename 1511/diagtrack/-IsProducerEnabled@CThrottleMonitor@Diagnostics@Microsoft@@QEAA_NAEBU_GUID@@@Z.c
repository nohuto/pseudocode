/*
 * XREFs of ?IsProducerEnabled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18004305C
 * Callers:
 *     ?IsProducerEnabled@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180042F98 (-IsProducerEnabled@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180044774 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 *     ?ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@@Z @ 0x1800C35D8 (-ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@.c)
 * Callees:
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 */

bool __fastcall Microsoft::Diagnostics::CThrottleMonitor::IsProducerEnabled(
        Microsoft::Diagnostics::CThrottleMonitor *this,
        const struct _GUID *a2)
{
  __int64 *v2; // rsi
  __int64 *v4; // rdi
  __int64 *v5; // rbx

  v2 = (__int64 *)*((_QWORD *)this + 662);
  v4 = v2;
  v5 = (__int64 *)v2[1];
  while ( !*((_BYTE *)v5 + 25) )
  {
    if ( memcmp_0(v5 + 4, a2, 0x10uLL) < 0 )
    {
      v5 = (__int64 *)v5[2];
    }
    else
    {
      v4 = v5;
      v5 = (__int64 *)*v5;
    }
  }
  if ( v4 == v2 || memcmp_0(a2, v4 + 4, 0x10uLL) < 0 )
    v4 = v2;
  if ( v4 == v2 )
    return 0;
  else
    return *(_BYTE *)(v4[6] + 48);
}
