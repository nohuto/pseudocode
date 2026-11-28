/*
 * XREFs of ?SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800CA630
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800CCD5C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18006633C (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18009A1B0 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18009A1B0.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x1800C5240 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x1801268B8 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewOsForwardersToActive(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::ETWConsumer *v4; // rbp
  __int64 v5; // rdi
  __int64 **v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-50h] BYREF
  std::_Ref_count_base *v9; // [rsp+30h] [rbp-48h]
  void *v10[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]
  void *v12[4]; // [rsp+50h] [rbp-28h] BYREF

  v4 = (Microsoft::Diagnostics::ETWConsumer *)*Microsoft::Diagnostics::TriggerListener::GetConsumer(
                                                 xmmword_18026EAA8,
                                                 &v8);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  v5 = a1 + 224;
  Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v12, (__int64 ***)v5);
  Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v10, (__int64 ***)a2);
  Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v4);
  if ( v10[0] )
  {
    std::_Deallocate((char *)v10[0], (signed __int64)(v11 - (unsigned __int64)v10[0]) >> 3, 8uLL);
    *(_OWORD *)v10 = 0LL;
    v11 = 0LL;
  }
  if ( v12[0] )
    std::_Deallocate((char *)v12[0], ((char *)v12[2] - (char *)v12[0]) >> 3, 8uLL);
  if ( v5 != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear((_QWORD *)v5);
    v6 = *(__int64 ***)v5;
    *(_QWORD *)v5 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v6;
    v7 = *(_QWORD *)(v5 + 8);
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v7;
  }
}
