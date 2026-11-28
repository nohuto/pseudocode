/*
 * XREFs of ??0?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800C2D50
 * Callers:
 *     ?GetProducerFromGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800C2E24 (-GetProducerFromGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIForwarder@Dia.c)
 *     ?ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@@Z @ 0x1800C35D8 (-ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@.c)
 * Callees:
 *     ??$_Resetp@VIForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEAAXPEAVIForwarder@Diagnostics@Microsoft@@@Z @ 0x1800C2B94 (--$_Resetp@VIForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@.c)
 */

__int64 *__fastcall std::shared_ptr<Microsoft::Diagnostics::IForwarder>::shared_ptr<Microsoft::Diagnostics::IForwarder>(
        __int64 *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IForwarder>::_Resetp<Microsoft::Diagnostics::IForwarder>(a1);
  return a1;
}
