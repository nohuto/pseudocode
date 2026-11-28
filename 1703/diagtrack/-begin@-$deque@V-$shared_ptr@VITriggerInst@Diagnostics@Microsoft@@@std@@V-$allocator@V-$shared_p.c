/*
 * XREFs of ?begin@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x18002973C
 * Callers:
 *     ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800293B0 (-GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnost.c)
 *     ?GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrottleProducerInfo@23@@Z @ 0x18015D7D8 (-GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrot.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::begin(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = a1[3];
  a2[1] = 0LL;
  a2[2] = v2;
  *a2 = *a1;
  return a2;
}
