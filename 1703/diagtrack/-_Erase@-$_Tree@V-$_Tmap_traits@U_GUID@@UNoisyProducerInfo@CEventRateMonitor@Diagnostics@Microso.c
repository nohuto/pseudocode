/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801728D4
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801728D4 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microso.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18017294C (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsof.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x180069370 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@V-$.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801728D4 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microso.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo>>,0>>::_Erase(
        __int64 a1,
        char *a2)
{
  char *v2; // rdi
  char *i; // rsi

  v2 = a2;
  for ( i = a2; !i[25]; v2 = i )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CEventRateMonitor::NoisyProducerInfo>>,0>>::_Erase(
      a1,
      *((_QWORD *)i + 2));
    i = *(char **)i;
    std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64)(v2 + 104));
    std::wstring::_Tidy_deallocate_only((__int64)(v2 + 48));
    std::_Deallocate(v2, 1uLL, 0x90uLL);
  }
}
