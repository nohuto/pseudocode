/*
 * XREFs of ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x180069C88
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180023240 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@.c)
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18003BBB4 (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     ?IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x180119F18 (-IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenar.c)
 *     ?GetAllKnownScenarioIds@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18011EF50 (-GetAllKnownScenarioIds@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEBA-AV-$vector@U_GUID@@V.c)
 *     ?UpdateDisallowList@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18015CC40 (-UpdateDisallowList@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171E64 (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBA_K_K@Z @ 0x180057ABC (-_Calculate_growth@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x180069D58 (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 */

void __fastcall std::vector<_GUID>::emplace_back<_GUID const &>(const void **a1, _OWORD *a2)
{
  char *v4; // rbx
  __int64 v5; // rbx
  unsigned __int64 v6; // r15
  char *v7; // rax
  char *v8; // rsi
  char *v9; // rcx
  char *v10; // [rsp+70h] [rbp+18h]

  v4 = (char *)a1[1];
  if ( a1[2] == v4 )
  {
    v5 = (v4 - (_BYTE *)*a1) >> 4;
    if ( v5 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<_GUID>::_Calculate_growth(a1, v5 + 1);
    v7 = (char *)std::_Allocate(v6, 0x10uLL);
    v8 = v7;
    v10 = v7;
    try
    {
      v9 = &v7[16 * v5];
      if ( v9 )
        *(_OWORD *)v9 = *a2;
      memmove(v7, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v10, v6, 0x10uLL);
      throw;
    }
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
      a1,
      v8,
      v5 + 1,
      v6);
  }
  else
  {
    if ( v4 )
      *(_OWORD *)v4 = *a2;
    a1[1] = (char *)a1[1] + 16;
  }
}
