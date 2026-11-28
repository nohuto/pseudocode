/*
 * XREFs of ??$?0$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$pair@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@PEAPEAX@Z @ 0x1800298D4
 * Callers:
 *     ?ClearAllProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180028FAC (-ClearAllProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EnableAllDisabledProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800295DC (-EnableAllDisabledProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C3298 (-ThrottleNoisiestProducerAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_OWORD *__fastcall std::pair<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::pair<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        _OWORD *a1,
        _OWORD *a2)
{
  *a1 = *a2;
  std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(a1 + 1, a2 + 1);
  return a1;
}
