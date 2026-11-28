/*
 * XREFs of ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18017276C
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171E64 (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char *std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo>>,0>>::_Buyheadnode()
{
  char *result; // rax

  result = (char *)std::_Allocate(1uLL, 0x90uLL);
  try
  {
    if ( result )
      *(_QWORD *)result = result;
    if ( result != (char *)-8LL )
      *((_QWORD *)result + 1) = result;
    if ( result != (char *)-16LL )
      *((_QWORD *)result + 2) = result;
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x90uLL);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}
