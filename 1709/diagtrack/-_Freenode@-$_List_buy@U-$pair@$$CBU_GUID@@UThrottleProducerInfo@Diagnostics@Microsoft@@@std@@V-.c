/*
 * XREFs of ?_Freenode@?$_List_buy@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180127D6C
 * Callers:
 *     ??1?$list@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18012016C (--1-$list@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-$allocator@U-.c)
 *     ??1?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@UHashGuid@General@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@9@@std@@QEAA@XZ @ 0x1801202F4 (--1-$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@UHashGuid@General@Utils@.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180120808 (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18017D8BC (-erase@-$list@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18019ECA4 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_List_buy<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>::_Freenode(
        __int64 a1,
        char *a2)
{
  std::vector<ValueTypePair>::_Tidy(a2 + 88);
  std::wstring::_Tidy_deallocate((__int64)(a2 + 32));
  std::_Deallocate(a2, 1uLL, 0x78uLL);
}
