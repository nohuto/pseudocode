/*
 * XREFs of ?at@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@_K@Z @ 0x1800C5A68
 * Callers:
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C3ADC (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?TryImpersonateFromTriggers@CStartImpersonationAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenario@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013FA50 (-TryImpersonateFromTriggers@CStartImpersonationAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::at(_QWORD *a1)
{
  if ( !((__int64)(a1[1] - *a1) >> 4) )
  {
    std::_Xout_of_range("invalid vector<T> subscript");
    __debugbreak();
  }
  return *a1;
}
