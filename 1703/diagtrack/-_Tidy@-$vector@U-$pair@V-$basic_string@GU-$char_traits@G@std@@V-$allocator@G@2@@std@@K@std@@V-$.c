/*
 * XREFs of ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x180069370
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ??1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CA45C (--1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1800CA74C (--1-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@V-$allo.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800CB060 (-_Freenode@-$_List_buy@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171E64 (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180172898 (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagno.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801728D4 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microso.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180172A1C (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@CEventRateMonitor@Diagnos_ea_180172A1C.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172F84 (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Tidy(__int64 a1)
{
  void **v1; // rbx
  void **v3; // rsi
  unsigned __int64 v4; // rdx

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void ***)(a1 + 8);
    while ( v1 != v3 )
    {
      v4 = (unsigned __int64)v1[3];
      if ( v4 >= 8 )
        std::_Deallocate(*v1, v4 + 1, 2uLL);
      v1 += 5;
    }
    std::_Deallocate(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL, 0x28uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
