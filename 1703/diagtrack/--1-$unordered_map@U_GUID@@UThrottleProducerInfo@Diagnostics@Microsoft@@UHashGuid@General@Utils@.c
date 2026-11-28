/*
 * XREFs of ??1?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@UHashGuid@General@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@9@@std@@QEAA@XZ @ 0x180153918
 * Callers:
 *     _Microsoft::Diagnostics::CEventRateMonitor::CEventRateMonitor_::_1_::dtor$1 @ 0x18008BFB6 (_Microsoft--Diagnostics--CEventRateMonitor--CEventRateMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CEventRateMonitor::_CEventRateMonitor_::_1_::dtor$1 @ 0x180153CFD (_Microsoft--Diagnostics--CEventRateMonitor--_CEventRateMonitor_--_1_--dtor$1.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800CB060 (-_Freenode@-$_List_buy@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-.c)
 */

void __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>::~unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>(
        __int64 a1)
{
  char *v2; // rcx
  char **v3; // rax
  char *v4; // rdx
  char *v5; // rbx

  v2 = *(char **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3, 8uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v3 = *(char ***)(a1 + 8);
  v4 = *v3;
  *v3 = (char *)v3;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v4 != *(char **)(a1 + 8) )
  {
    do
    {
      v5 = *(char **)v4;
      std::_List_buy<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>::_Freenode((__int64)v2, v4);
      v4 = v5;
    }
    while ( v5 != *(char **)(a1 + 8) );
  }
  std::_Deallocate(*(char **)(a1 + 8), 1uLL, 0x78uLL);
}
