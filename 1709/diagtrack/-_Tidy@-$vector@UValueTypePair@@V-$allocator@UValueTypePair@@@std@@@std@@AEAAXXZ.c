/*
 * XREFs of ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18019ECA4
 * Callers:
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180070FD4 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@PEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@@std@@YAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@0AEAU?$_Wrap_alloc@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@0@@Z @ 0x1800EC544 (--$_Destroy_range@V-$allocator@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDire.c)
 *     ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED8A8 (--1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::vector_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective__std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective_____::emplace_back_Microsoft::Diagnostics::PropertySelector_&___ptr64_Microsoft::Diagnostics::SelectFieldDirective__::_1_::catch$100 @ 0x1800F4B34 (_std--vector_std--pair_Microsoft--Diagnostics--PropertySelector_Microsoft--Diagnost_ea_1800F4B34.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::catch$67 @ 0x1800F52B6 (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnost_ea_1800F52B6.c)
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x1800F69A8 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 *     ?_Change_array@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXQEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@_K1@Z @ 0x1800F6E8C (-_Change_array@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@2.c)
 *     ??_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FAB10 (--_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180103158 (--1SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1PropertySelector@Diagnostics@Microsoft@@QEAA@XZ @ 0x180120378 (--1PropertySelector@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180120A2C (--1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180127D6C (-_Freenode@-$_List_buy@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-.c)
 *     _std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______::_1_::catch$67 @ 0x1801289E6 (_std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al.c)
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801291F0 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18012B148 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x18012B4E0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017C770 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18017D390 (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnos.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18017D3CC (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsof.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18017D594 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnost_ea_18017D594.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017F844 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18019D78C (-ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@P.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<ValueTypePair>::_Tidy(__int64 a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      std::wstring::_Tidy_deallocate((__int64)v1);
      v1 += 40;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL, 0x28uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
