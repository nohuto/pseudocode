/*
 * XREFs of ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027678
 * Callers:
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180026C90 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003E66C (-UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ThrottleProvidersByGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$map@U_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@@std@@@Z @ 0x180112050 (-ThrottleProvidersByGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV-$map@U_GUID@@V-$tuple.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D9C (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18002754C (-SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GU.c)
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18002FC78 (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@U_GUID@@V.c)
 *     ?GetThrottledProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18003E604 (-GetThrottledProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAA-AV-$set@U_GUID@@ULessGuid@@V.c)
 *     ??$_Insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18003E738 (--$_Insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@.c)
 *     ?_Tidy@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18003E7D8 (-_Tidy@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEA.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18004F6D4 (--$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CETWConsumer::UpdateDisallowList(Microsoft::Diagnostics::CETWConsumer *this)
{
  __int64 v2; // r9
  __int64 v3; // rcx
  char *v4; // rcx
  char *v5; // r8
  char *v6; // rdx
  _QWORD *v7; // rdx
  char *i; // rax
  __int64 v9; // r9
  char *v10; // rax
  __int64 v11; // r8
  void *v12[2]; // [rsp+38h] [rbp-28h] BYREF
  void *v13; // [rsp+48h] [rbp-18h] BYREF
  char *v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+58h] [rbp-8h]
  char v16; // [rsp+70h] [rbp+10h]

  Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders(qword_1801CEFA8, &v13);
  v3 = *((_QWORD *)this + 86);
  if ( v3 )
  {
    Microsoft::Diagnostics::CThrottleMonitor::GetThrottledProviders(v3, v12);
    std::vector<_GUID>::_Insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>>(
      &v13,
      v14,
      *(_QWORD *)v12[0],
      v12[0]);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Tidy(v12);
    std::_Deallocate(v12[0], 1uLL, 0x30uLL);
  }
  LOBYTE(v2) = v16;
  std::_Sort<_GUID *,__int64,LessGuid>(v13, v14, (v14 - (_BYTE *)v13) >> 4, v2);
  v4 = v14;
  v5 = (char *)v13;
  if ( v13 != v14 )
  {
    v7 = v13;
    for ( i = (char *)v13 + 16; i != v14; i += 16 )
    {
      v9 = *v7 - *(_QWORD *)i;
      if ( *v7 == *(_QWORD *)i )
        v9 = v7[1] - *((_QWORD *)i + 1);
      if ( !v9 )
      {
        v10 = i + 16;
        if ( v10 != v14 )
        {
          do
          {
            v11 = *v7 - *(_QWORD *)v10;
            if ( *v7 == *(_QWORD *)v10 )
              v11 = v7[1] - *((_QWORD *)v10 + 1);
            if ( v11 )
            {
              v7 += 2;
              *(_OWORD *)v7 = *(_OWORD *)v10;
            }
            v10 += 16;
          }
          while ( v10 != v4 );
          v4 = v14;
          v5 = (char *)v13;
        }
        v6 = (char *)(v7 + 2);
        goto LABEL_5;
      }
      v7 = i;
    }
  }
  v6 = v14;
LABEL_5:
  if ( v6 == v5 )
  {
    v14 = v5;
  }
  else
  {
    if ( v6 != v4 )
      v4 = v6;
    v14 = v4;
  }
  Microsoft::Diagnostics::CETWConsumer::SetDisallowList((__int64)this, (__int64)&v13);
  if ( v13 )
    std::_Deallocate(v13, (v15 - (__int64)v13) >> 4, 0x10uLL);
}
