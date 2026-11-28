/*
 * XREFs of ?GetProducerFromGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800C2E24
 * Callers:
 *     ?MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@W4TriggerPersistence@@@Z @ 0x1800C3020 (-MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV-$set@U_GUID@@ULessGu.c)
 *     ?ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@@Z @ 0x1800C35D8 (-ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 *     ??0?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800C2D50 (--0-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::CThrottleMonitor::GetProducerFromGuid(
        __int64 a1,
        __int64 *a2,
        const void *a3)
{
  __int64 *v3; // rbp
  __int64 *v6; // rdi
  __int64 *v7; // rbx

  v3 = *(__int64 **)(a1 + 5296);
  v6 = v3;
  v7 = (__int64 *)v3[1];
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( memcmp_0(v7 + 4, a3, 0x10uLL) >= 0 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( v6 == v3 || memcmp_0(a3, v6 + 4, 0x10uLL) < 0 )
    v6 = v3;
  if ( v6 == v3 )
    std::shared_ptr<Microsoft::Diagnostics::IForwarder>::shared_ptr<Microsoft::Diagnostics::IForwarder>(a2);
  else
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(a2, v6 + 6);
  return a2;
}
